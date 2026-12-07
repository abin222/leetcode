/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} head
 * @return {ListNode}
 */
var deleteDuplicates = function(head) {
let dummy = new ListNode(0);
    dummy.next = head;

    let prev = dummy;
    let curr = head;

    while (curr !== null) {

        // Check if current value is duplicated
        if (curr.next !== null && curr.val === curr.next.val) {

            let duplicate = curr.val;

            // Skip all nodes with this value
            while (curr !== null && curr.val === duplicate) {
                curr = curr.next;
            }

            prev.next = curr;

        } else {

            // Move to next distinct node
            prev = curr;
            curr = curr.next;
        }
    }

    return dummy.next;
};