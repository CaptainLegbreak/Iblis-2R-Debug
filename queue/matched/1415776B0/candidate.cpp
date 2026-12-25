// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415776B0;
struct Object_1415776B0_1;
struct Object_1415776B0_2;
struct Object_1415776B0
{
    void* p00;                          // 0x00
    Object_1415776B0_2* p08;            // 0x08
};
struct Object_1415776B0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};
struct Object_1415776B0_2
{
    void* p00;                          // 0x00
};


// 0x00000001415776B0
void sub_00000001415776B0(Object_1415776B0* pArg1, Object_1415776B0_1* pArg2)
{
    void* pLocal1 = (void*)10;
    if ((void*)((char*)pArg1->p00 - (char*)pArg2->p20) > (void*)10)
    {
        pArg1->p08->p00 = pArg2->p00;
    }
}
