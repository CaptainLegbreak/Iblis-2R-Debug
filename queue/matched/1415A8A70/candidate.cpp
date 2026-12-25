// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415A8A70;
struct Object_1415A8A70
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x00000001415A8A70
void* sub_00000001415A8A70(Object_1415A8A70* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, sub_00000001403352B0(pArg3));
    pArg1->p28 = 0;
    return pArg1;
}
