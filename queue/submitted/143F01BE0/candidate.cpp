// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120_1;
struct Object_14161BE80_1;
struct Object_143F01BE0;
struct Object_143F01BE0_1;
struct Object_143F01BE0_2;
struct Object_143F01BE0_3;
struct Object_143F01BE0_4;
struct Object_143F01BE0_5;
struct Object_143F01BE0_6;
struct Object_143F01BE0_7;
struct Object_143F01BE0_7
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_6
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_5
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_4
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_3
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_2
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_1
{
    void* _unk0x00[2];
};
struct Object_143F01BE0
{
    char _unk0x00[0x1F0];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_000000014042BC00(int, void*);   // 0x000000014042BC00
void* sub_000000014042D110();   // 0x000000014042D110
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
void sub_000000014161B270(void*, int);   // 0x000000014161B270
void sub_000000014161B440(Object_14161BE80_1*, Object_140384120_1*);   // 0x000000014161B440
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x0000000143F01BE0
void sub_0000000143F01BE0(Object_143F01BE0* pArg1)
{
    sub_000000014042BC00(0, &pArg1->n1F0);
    sub_000000014042BC00(1, &pArg1->n208);
    sub_000000014042BC00(2, &pArg1->n220);
    sub_000000014042BC00(3, &pArg1->n238);
    sub_000000014042BC00(4, &pArg1->n250);
    sub_000000014042BC00(5, &pArg1->n268);
    sub_000000014042BC00(6, &pArg1->n280);
    int nLocal1 = sub_0000000142A47E70(sub_000000014042D110());
    if (sub_0000000140481490())
    {
        Object_14161BE80_1* pLocal2 = (Object_14161BE80_1*)sub_0000000140FAE950(pArg1, (void*)"GraphicPresets");
        if (pLocal2)
        {
            Object_143F01BE0_1 tLocal3;
            Object_143F01BE0_1* pLocal4 = &tLocal3;
            sub_000000014161B440(pLocal2, (Object_140384120_1*)sub_0000000140384160(pLocal4, (void*)"Low"));
            Object_143F01BE0_2 tLocal5;
            Object_143F01BE0_2* pLocal6 = &tLocal5;
            sub_000000014161B440(pLocal2, (Object_140384120_1*)sub_0000000140384160(pLocal6, (void*)"Medium"));
            Object_143F01BE0_3 tLocal7;
            Object_143F01BE0_3* pLocal8 = &tLocal7;
            sub_000000014161B440(pLocal2, (Object_140384120_1*)sub_0000000140384160(pLocal8, (void*)"High"));
            Object_143F01BE0_4 tLocal9;
            Object_143F01BE0_4* pLocal10 = &tLocal9;
            sub_000000014161B440(pLocal2, (Object_140384120_1*)sub_0000000140384160(pLocal10, (void*)"VeryHigh"));
            if (nLocal1 < 4)
                sub_000000014161B270(pLocal2, 7);
        }
        return;
    }
    Object_14161BE80_1* pLocal11 = (Object_14161BE80_1*)sub_0000000140FAE950(pArg1, (void*)"GraphicPresets");
    if (pLocal11)
    {
        Object_143F01BE0_5 tLocal12;
        Object_143F01BE0_5* pLocal13 = &tLocal12;
        sub_000000014161B440(pLocal11, (Object_140384120_1*)sub_0000000140384160(pLocal13, (void*)"BatterySaver"));
        Object_143F01BE0_6 tLocal14;
        Object_143F01BE0_6* pLocal15 = &tLocal14;
        sub_000000014161B440(pLocal11, (Object_140384120_1*)sub_0000000140384160(pLocal15, (void*)"Performance"));
        Object_143F01BE0_7 tLocal16;
        Object_143F01BE0_7* pLocal17 = &tLocal16;
        sub_000000014161B440(pLocal11, (Object_140384120_1*)sub_0000000140384160(pLocal17, (void*)"Quality"));
        if (nLocal1 > 3)
            sub_000000014161B270(pLocal11, 7);
    }
}
