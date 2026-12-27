// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct _bcObjectPoolListLink;
struct _bcObjectPoolListLink
{
    void* next;                             // 0x00
    _bcObjectPoolListLink* prev;            // 0x08
};


// 0x00000001437A0220
void _bcObjectPoolBlockListPushFront(_bcObjectPoolListLink* root, _bcObjectPoolListLink* link)
{
    link->prev = (_bcObjectPoolListLink*)root->prev;
    link->next = root;
    root->prev = link;
    link->prev->next = link;
}
