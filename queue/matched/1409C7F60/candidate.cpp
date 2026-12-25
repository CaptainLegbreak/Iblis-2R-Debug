// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C7F60;
struct Object_1409C7F60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001409B86E0(void*, void*);   // 0x00000001409B86E0
void* sub_00000001409C83C0(void*);   // 0x00000001409C83C0

// 0x00000001409C7F60
void sub_00000001409C7F60(Object_1409C7F60* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)200, pArg2);
    void* pLocal2 = sub_00000001409C83C0(&pArg1->n08);
    sub_00000001409B86E0(pLocal1, pLocal2);
}
