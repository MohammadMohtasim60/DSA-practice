class Solution{
    public:
vector<int> Merge(ListNode* list1, ListNode* list2,
                      vector<int>& ans) {

        ListNode* temp1 = list1;
        ListNode* temp2 = list2;

        while(temp1 != NULL && temp2 != NULL) {

            if(temp1->val < temp2->val) {
                ans.push_back(temp1->val);
                temp1 = temp1->next;
            }
            else {
                ans.push_back(temp2->val);
                temp2 = temp2->next;
            }
        }

        while(temp1 != NULL) {
            ans.push_back(temp1->val);
            temp1 = temp1->next;
        }

        while(temp2 != NULL) {
            ans.push_back(temp2->val);
            temp2 = temp2->next;
        }

        return ans;
    }

    ListNode* v2L(vector<int>& a) {
        if (a.empty()) {
            return nullptr;
        }
        ListNode* head = new ListNode(a[0]);
        ListNode* tail = head;

        for(int i = 1; i < a.size(); i++) {
                tail->next = new ListNode(a[i]);
                tail = tail->next;
            }
        
        return head;
    }

    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        vector<int> ans;

        vector<int> answer = Merge(list1, list2, ans);

        return v2L(answer);
    }
};