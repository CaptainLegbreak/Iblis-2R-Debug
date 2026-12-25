// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145781030;
struct Object_145781030
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001494975A8[];   // 0x00000001494975A8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000145781DB0(void*);   // 0x0000000145781DB0
void sub_0000000145783460(void*, void*);   // 0x0000000145783460

// 0x0000000145781030
void* sub_0000000145781030(Object_145781030* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494975A8;
    void* pLocal1 = sub_0000000140335550((void*)1688, &pArg1->n10);
    void* pLocal2 = sub_0000000145781DB0(pArg2);
    sub_0000000145783460(pLocal1, pLocal2);
    return pArg1;
}
