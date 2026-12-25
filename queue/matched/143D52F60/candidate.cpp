// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385960;
struct Object_143D1A8A0;
struct Object_143D52F60;
struct Object_143D52F60_1;
struct Object_143D52F60_2;
struct Object_143D52F60_3;
struct Object_143D52F60_4;
struct Object_143D52F60_5;
struct Object_1448C1AE0;
struct sub_0000000143CA1600_Record;
struct Object_143D52F60_5
{
    char _unk0x00[0xF0];
};
struct Object_143D52F60_4
{
    char _unk0x00[0x68];
};
struct Object_143D52F60_3
{
    void* _unk0x00[3];
};
struct Object_143D52F60_2
{
    char _unk0x00[0x7C];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x13];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    void* p98;                              // 0x98
};
struct Object_143D52F60_1
{
    void* _unk0x00[5];
};
struct Object_143D52F60
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_140385960
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
};
struct Object_143D1A8A0
{
    void sub_0000000143D1A8A0(unsigned char);   // 0x0000000143D1A8A0
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

extern char g_000000014863D138[];   // 0x000000014863D138
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
float sub_0000000143C643E0(void*);   // 0x0000000143C643E0
void sub_0000000143C6DE80(void*, void*);   // 0x0000000143C6DE80
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
int sub_0000000143C89320(void*);   // 0x0000000143C89320
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D07690(void*, int, void*, void*, void*);   // 0x0000000143D07690
void* sub_0000000143D1A500(void*, void*);   // 0x0000000143D1A500
void* sub_0000000143D1B720(void*, void*);   // 0x0000000143D1B720
void sub_0000000143D1CF20(void*, void*, void*);   // 0x0000000143D1CF20
void sub_0000000143D41030(void*);   // 0x0000000143D41030
bool sub_0000000143D421A0(void*, void*);   // 0x0000000143D421A0
bool sub_0000000143D50B20(void*, void*, void*);   // 0x0000000143D50B20
bool sub_0000000143D51000(void*, void*, void*);   // 0x0000000143D51000
void* sub_0000000143D5A7A0(void*, void*);   // 0x0000000143D5A7A0
bool sub_0000000143D5B0D0(void*, void*);   // 0x0000000143D5B0D0
void* sub_0000000143D5B100(void*, void*, void*);   // 0x0000000143D5B100
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void sub_0000000143D6C6D0(void*);   // 0x0000000143D6C6D0
void sub_0000000143D6C700(void*);   // 0x0000000143D6C700
void* sub_0000000143D6D0F0(void*);   // 0x0000000143D6D0F0
void* sub_0000000143D73AF0(void*);   // 0x0000000143D73AF0
void* sub_0000000143D78330(void*);   // 0x0000000143D78330
void* sub_0000000143D78470(void*);   // 0x0000000143D78470
void* sub_0000000143D79430(void*);   // 0x0000000143D79430
void* sub_0000000143D7B510(void*);   // 0x0000000143D7B510
void* sub_00000001448C1AE0(Object_1448C1AE0*, void*, void*);   // 0x00000001448C1AE0

// 0x0000000143D52F60
void sub_0000000143D52F60(Object_143D52F60** pArg1, void* pArg2, void* pArg3)
{
    if (*pArg1)
    {
        void* pLocal1 = &(*pArg1)->nF0;
        Object_143D52F60_1 tLocal2;
        void* pLocal3 = sub_0000000143D1B720(pLocal1, &tLocal2);
        void* pLocal4 = sub_0000000143D7B510(pArg3);
        Object_143D1A8A0* pLocal5 = (Object_143D1A8A0*)sub_0000000143D1A500(pLocal3, pLocal4);
        pLocal5->sub_0000000143D1A8A0(0);
        sub_0000000143D41030(&tLocal2);
        void* pLocal6 = &(*pArg1)->nF0;
        void* pLocal7 = sub_0000000143D78330(pArg3);
        void* pLocal8 = sub_0000000143D7B510(pArg3);
        sub_0000000143D1CF20(pLocal6, pLocal8, pLocal7);
    }
    Object_140385960 tLocal9;
    sub_0000000140385960(&tLocal9);
    if (sub_0000000143D50B20(pArg1, pArg2, &tLocal9))
    {
        Object_143D52F60_2* pLocal10;
        if (tLocal9.n00 == 7 && sub_0000000143D51000(pArg1, pArg2, &pLocal10) && !pLocal10->n7C)
        {
            Object_143D52F60_3 tLocal11;
            sub_0000000143C7A760(&tLocal11);
            Object_1448C1AE0* pLocal12 = (Object_1448C1AE0*)sub_0000000143D5EA80(*pArg1);
            void* pLocal13;
            void* pLocal14;
            sub_0000000143D5A7A0(&pLocal14, sub_00000001448C1AE0(pLocal12, &pLocal13, pArg2));
            sub_0000000143D6C6D0(&pLocal13);
            if (sub_0000000143D5B0D0(&pLocal14, nullptr))
            {
                void* pLocal15 = sub_0000000143D73AF0(sub_0000000143D6D0F0(&pLocal14));
                for (Object_143D52F60_4* pLocal16 = (Object_143D52F60_4*)sub_0000000143D78470(pLocal15); (void*)pLocal16 != (void*)sub_0000000143D79430(pLocal15); ++pLocal16)
                {
                    void* pLocal17;
                    Object_143D52F60_2* pLocal18;
                    if ((pLocal18 = pLocal10, (pLocal17 = sub_0000000143D7B510(pLocal16), sub_0000000143D421A0(pLocal17, pLocal18))))
                    {
                        pLocal10->n7C = 1;
                        pLocal10->n90 = 1;
                        void* pLocal19;
                        void* pLocal20;
                        void* pLocal21 = *(void**)sub_0000000143D5B100(&pLocal19, sub_00000001403981F0(&pLocal20), g_000000014863D138);
                        pLocal10->p98 = pLocal21;
                        break;
                    }
                }
            }
            sub_0000000143D6C700(&pLocal14);
            sub_0000000143C7C240(&tLocal11);
        }
        void* pLocal22 = &sub_0000000143CA1600()->tMember510300;
        void* pLocal23 = sub_0000000143D78330(pArg3);
        void* pLocal24 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(sub_0000000143D7B510(pArg3));
        Object_143D52F60_5 tLocal25;
        void* pLocal26 = sub_0000000143D07690(&tLocal25, 7, &tLocal9, pLocal24, pLocal23);
        sub_0000000143C6DE80(pLocal22, pLocal26);
        sub_0000000143C643E0(&tLocal25);
    }
    sub_0000000140356AD0(&tLocal9);
}
