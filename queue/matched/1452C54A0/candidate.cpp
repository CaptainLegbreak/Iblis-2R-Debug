// The code of 0x00000001452C4100 with other addresses and constants; the names are placeholders.
struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_1452C54A0;
struct Object_1452C54A0_1;
struct Object_1452C54A0_2;
struct Object_1452C54A0
{
    Object_1452C54A0_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1452C54A0_1
{
    char _unk0x00[0x30];
    Object_1452C54A0_2* p30;            // 0x30
};
struct Object_1452C54A0_2
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};

bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240

// 0x00000001452C54A0
void sub_00000001452C54A0(Object_1452C54A0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143CC2F30((Object_143CC2F30*)pArg2))
    {
        void* pLocal1 = &pArg1->p00->p30;
        void* pLocal2 = pArg1->p00->p30->p60;
        ((void (*)(void*, void*))pLocal2)(pLocal1, pArg1->p08);
        return;
    }
    void* pLocal3 = &pArg1->p00->p30;
    void* pLocal4 = pArg1->p00->p30->p68;
    void* pLocal5 = sub_0000000143CC3240((Object_143CC3240*)pArg2);
    void* pLocal6 = pArg1->p08;
    ((void (*)(void*, void*, void*, void*))pLocal4)(pLocal3, pLocal6, pLocal5, (void*)"[INTERNAL] Rpc Failed");
}
