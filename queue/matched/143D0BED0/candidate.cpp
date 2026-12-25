// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C67960;
struct Object_143C681C0;
struct Object_143D0BED0;
struct Object_143D0BED0_1;
struct Object_143D0BED0_2;
struct Object_143D0BED0_3;
struct Object_143D0C760;
struct Object_143D0BED0_3
{
    char _unk0x00[0x120];
};
struct Object_143D0BED0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143D0BED0_1
{
    char _unk0x00[0x28];
};
struct Object_143D0BED0
{
    char _unk0x00[0x120];
};
struct Object_143D0C760
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014162A110(void*);   // 0x000000014162A110
void* sub_000000014162B730(void*);   // 0x000000014162B730
void* sub_0000000141692390(void*);   // 0x0000000141692390
void sub_000000014197BB70(void*, void*);   // 0x000000014197BB70
float sub_00000001419A4260(void*);   // 0x00000001419A4260
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C53760(void*);   // 0x0000000143C53760
void* sub_0000000143C677E0(void*);   // 0x0000000143C677E0
void* sub_0000000143C67800(void*);   // 0x0000000143C67800
bool sub_0000000143C67960(Object_143C67960*);   // 0x0000000143C67960
void* sub_0000000143C681C0(Object_143C681C0*, void*);   // 0x0000000143C681C0
void sub_0000000143D0C760(Object_143D0C760*);   // 0x0000000143D0C760
void* sub_0000000143D0CC90(void*, unsigned char);   // 0x0000000143D0CC90
void sub_0000000143D0CD40(void*, void*);   // 0x0000000143D0CD40

// 0x0000000143D0BED0
void sub_0000000143D0BED0(Object_143D0C760* pArg1, void* pArg2)
{
    sub_0000000143D0CD40(&pArg1->n00, sub_000000014162A110(pArg2));
    if (sub_0000000140336690())
    {
        sub_0000000143D0C760(pArg1);
        Object_143C681C0* pLocal1 = (Object_143C681C0*)sub_0000000141692390(&pArg1->n00);
        Object_143D0BED0 tLocal2;
        void* pLocal3 = sub_000000014033DC20(sub_0000000143C681C0(pLocal1, &tLocal2));
        void* pLocal4 = sub_000000014033DC20(sub_0000000143C67800(sub_0000000141692390(&pArg1->n00)));
        void* pLocal5 = sub_000000014033DC20(sub_0000000143C677E0(sub_0000000141692390(&pArg1->n00)));
        LogWrite((char const*)"\"ClientSocialGameService\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientSocialGameService.cpp", 194, (char const*)"Updating Session data with GameName: %s, Password: %s, CommonData: %s", pLocal5, pLocal4, pLocal3);
        sub_00000001419A4260(&tLocal2);
        Object_143D0BED0_1 tLocal6;
        Object_143D0BED0_1* pLocal7 = &tLocal6;
        Object_143D0BED0_2 tLocal8 = {};
        void* pLocal9 = sub_0000000143D0CC90(pLocal7, tLocal8.n00);
        Object_143C681C0* pLocal10 = (Object_143C681C0*)sub_0000000141692390(&pArg1->n00);
        Object_143D0BED0_3 tLocal11;
        void* pLocal12 = sub_0000000143C681C0(pLocal10, &tLocal11);
        sub_000000014197BB70(pLocal12, pLocal9);
        sub_00000001419A4260(&tLocal11);
        if (sub_0000000143C67960((Object_143C67960*)sub_0000000141692390(&pArg1->n00)))
            sub_0000000143C53760(sub_000000014162B730(&pArg1->n00));
        return;
    }
    if (sub_0000000143C67960((Object_143C67960*)sub_0000000141692390(&pArg1->n00)))
        sub_0000000143C53760(sub_000000014162B730(&pArg1->n00));
}
