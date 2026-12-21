/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int gcdf(int num1, int num2) {
        int result = min(num1, num2);
        while (result > 0) {
            if (num1 % result == 0 && num2 % result == 0) {
                break;
            }
            result--;
        }
        return result;
    }
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* curr = head;
        while (curr != NULL && curr->next != NULL) {
            int num1 = curr->val;
            int num2 = curr->next->val;
            int gcd = gcdf(num1, num2);
            ListNode* gcdNum = new ListNode(gcd);

            gcdNum->next = curr->next;
            curr -> next = gcdNum;
            if(curr->next->next != NULL){
                curr = curr->next->next;
            }
        }
        return head;
    }
};