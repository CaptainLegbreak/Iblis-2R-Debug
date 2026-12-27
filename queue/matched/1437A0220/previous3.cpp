// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A0220;
struct Object_1437A0220_1;
struct Object_1437A0220_2;
struct Object_1437A0220
{
    void* p00;                          // 0x00
    Object_1437A0220_2* p08;            // 0x08
};
struct Object_1437A0220_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1437A0220_2
{
    void* p00;                          // 0x00
};


// 0x00000001437A0220
void _bcObjectPoolBlockListPushFront(Object_1437A0220_1* root, Object_1437A0220* link)
{
    link->p08 = (Object_1437A0220_2*)root->p08;
    link->p00 = root;
    root->p08 = link;
    link->p08->p00 = link;
}
