// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120_1;
struct Object_140FAB280;
struct Object_140FAB280_1;
struct Object_140FAB280_2;
struct Object_140FAB280_3;
struct Object_140FAB280_4;
struct Object_140FB2290;
struct Object_14161BE80_1;
struct Object_140FAB280_4
{
    void* _unk0x00[2];
};
struct Object_140FAB280_3
{
    void* _unk0x00[2];
};
struct Object_140FAB280_2
{
    void* _unk0x00[2];
};
struct Object_140FAB280_1
{
    char _unk0x00[0x122];
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};
struct Object_140FAB280
{
    char _unk0x00[0x188];
    Object_140FB2290* p188;                 // 0x188
};

extern char g_000000014A89F070[];   // 0x000000014A89F070
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140FAA970(void*);   // 0x0000000140FAA970
int sub_0000000140FAC2C0(int);   // 0x0000000140FAC2C0
void sub_0000000140FADEB0(void*, void*);   // 0x0000000140FADEB0
int sub_0000000140FB2290(Object_140FB2290*);   // 0x0000000140FB2290
bool sub_0000000140FB3010(void*);   // 0x0000000140FB3010
void* sub_0000000140FB36B0(void*);   // 0x0000000140FB36B0
void sub_000000014161B270(void*, int);   // 0x000000014161B270
void sub_000000014161B440(Object_14161BE80_1*, Object_140384120_1*);   // 0x000000014161B440
void sub_000000014161B680(void*);   // 0x000000014161B680
bool sub_000000014161B6D0(void*);   // 0x000000014161B6D0
void sub_000000014161B770(void*, void*);   // 0x000000014161B770
bool sub_0000000143C5DC20(unsigned short, unsigned char);   // 0x0000000143C5DC20

// 0x0000000140FAB280
void sub_0000000140FAB280(Object_140FAB280* pArg1, int nArg2, unsigned char nArg3)
{
    if (pArg1->p188)
    {
        Object_140FAB280_1* pLocal1 = (Object_140FAB280_1*)sub_0000000140F53D60();
        if (sub_0000000143C5DC20(pLocal1->n122, pLocal1->n124))
        {
            if (!sub_000000014161B6D0(pArg1->p188))
                sub_000000014161B680(pArg1->p188);
            int nLocal2 = sub_0000000140FAC2C0(nArg2);
            if (nLocal2 != sub_0000000140FB2290(pArg1->p188))
            {
                Object_140FB2290* pLocal3 = pArg1->p188;
                sub_000000014161B270(pLocal3, nLocal2);
            }
            if (!sub_0000000140FB3010(g_000000014A89F070) || nArg2 != *(int*)sub_0000000140FB36B0(g_000000014A89F070))
            {
                sub_0000000140FADEB0(g_000000014A89F070, &nArg2);
                if (nArg3)
                    sub_0000000140FAA970(pArg1);
            }
            return;
        }
        if (sub_000000014161B6D0(pArg1->p188))
        {
            Object_140FB2290* pLocal4 = pArg1->p188;
            Object_140FAB280_2 tLocal5;
            Object_140FAB280_2* pLocal6 = &tLocal5;
            void* pLocal7 = sub_0000000140384160(pLocal6, (void*)"GameListDesecratedFilterNone");
            sub_000000014161B770(pLocal4, pLocal7);
            Object_140FB2290* pLocal8 = pArg1->p188;
            Object_140FAB280_3 tLocal9;
            Object_140FAB280_3* pLocal10 = &tLocal9;
            Object_140384120_1* pLocal11 = (Object_140384120_1*)sub_0000000140384160(pLocal10, (void*)"GameListDesecratedFilterAll");
            sub_000000014161B440((Object_14161BE80_1*)pLocal8, pLocal11);
            Object_140FB2290* pLocal12 = pArg1->p188;
            Object_140FAB280_4 tLocal13;
            Object_140FAB280_4* pLocal14 = &tLocal13;
            Object_140384120_1* pLocal15 = (Object_140384120_1*)sub_0000000140384160(pLocal14, (void*)"GameListDesecratedFilterOnly");
            sub_000000014161B440((Object_14161BE80_1*)pLocal12, pLocal15);
        }
    }
}
