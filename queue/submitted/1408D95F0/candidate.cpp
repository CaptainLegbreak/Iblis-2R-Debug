// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408D95F0;
struct Object_1408D95F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001408D0EC0(void*, void*);   // 0x00000001408D0EC0
void* sub_00000001408D9BC0(void*);   // 0x00000001408D9BC0

// 0x00000001408D95F0
void sub_00000001408D95F0(Object_1408D95F0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)264, pArg2);
    void* pLocal2 = sub_00000001408D9BC0(&pArg1->n08);
    sub_00000001408D0EC0(pLocal1, pLocal2);
}
