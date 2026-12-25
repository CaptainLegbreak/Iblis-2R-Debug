// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332C6D0;
struct Object_14332C6D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001432FF6E0(void*, void*);   // 0x00000001432FF6E0
void* sub_000000014333FC80(void*);   // 0x000000014333FC80

// 0x000000014332C6D0
void sub_000000014332C6D0(Object_14332C6D0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)80, pArg2);
    sub_00000001432FF6E0(pLocal1, sub_000000014333FC80(&pArg1->n08));
}
