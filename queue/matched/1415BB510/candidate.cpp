// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_14055F7C0;
struct Object_1415BB510;
struct Object_1415BB510_1;
struct Object_1415BB510_2;
struct Object_1415BB510_3;
struct Object_1415BB510_4;
struct Object_1415BB510_5;
struct Object_1415BB510_5
{
    char _unk0x00[0x248];
    unsigned char n248;                     // 0x248
};
struct Object_1415BB510_4
{
    char _unk0x00[0x248];
    int n248;                               // 0x248
};
struct Object_1415BB510_3
{
    char _unk0x00[0x218];
    int n218;                               // 0x218
};
struct Object_1415BB510_2
{
    char _unk0x00[0x218];
    int n218;                               // 0x218
};
struct Object_1415BB510_1
{
    char _unk0x00[0x248];
    unsigned char n248;                     // 0x248
};
struct Object_1415BB510
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_14055F7C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xBA2F7];
    unsigned char nBA300;                   // 0xBA300
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void sub_00000001406C2E80(void*);   // 0x00000001406C2E80
void* sub_000000014158F760(void*);   // 0x000000014158F760
void* sub_00000001415A5820(void*);   // 0x00000001415A5820
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
void* sub_00000001415C3080(void*, void*);   // 0x00000001415C3080
void sub_00000001415CAF60(void*, void*);   // 0x00000001415CAF60
bool sub_0000000143C63400(void*, void*);   // 0x0000000143C63400

// 0x00000001415BB510
void sub_00000001415BB510(Object_14055F7C0* pArg1, unsigned char nArg2)
{
    sub_00000001406C2E80(&pArg1->nBA300);
    int* pLocal1 = (int*)sub_000000014055F7C0(pArg1);
    bool bLocal2 = *pLocal1 == 4 || *pLocal1 == 5;
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001415A5820(&pArg1->n08); ++nLocal3)
    {
        void* pLocal4;
        void* pLocal5;
        void* pLocal6;
        void* pLocal7;
        void* pLocal8;
        if ((pLocal7 = &((Object_1415BB510*)(pLocal8 = &pArg1->n08, sub_00000001415C3080(pLocal8, (void*)nLocal3)))->n218, sub_0000000143C63400(pLocal7, pLocal1)) || (pLocal5 = &((Object_1415BB510_1*)(pLocal6 = &pArg1->n08, sub_00000001415C3080(pLocal6, (void*)nLocal3)))->n248, sub_0000000143C63400(pLocal5, pLocal1)) || bLocal2 && ((Object_1415BB510_2*)(pLocal4 = &pArg1->n08, sub_00000001415C3080(pLocal4, (void*)nLocal3)))->n218 == 9)
        {
            void* pLocal9 = &pArg1->nBA300;
            sub_00000001415CAF60(pLocal9, &nLocal3);
        }
    }
    if (!bLocal2 && nArg2)
    {
        void* pLocal10 = (char*)sub_00000001415A5820(&pArg1->n08) - 1;
        void* pLocal11 = &pArg1->n08;
        void* pLocal12;
        if (((Object_1415BB510_3*)sub_00000001415C3080(pLocal11, pLocal10))->n218 == 9 && ((Object_1415BB510_4*)(pLocal12 = &pArg1->n08, sub_00000001415C3080(pLocal12, pLocal10)))->n248 == 0)
        {
            unsigned char nLocal13 = 0;
            Object_14038FF10* pLocal14 = (Object_14038FF10*)sub_000000014158F760((void*)"ChatPanel");
            Object_14038FF10* pLocal15 = (Object_14038FF10*)sub_000000014158F760((void*)"LobbyChatPanel");
            if (pLocal14 && sub_000000014038FF10(pLocal14) || pLocal15 && sub_000000014038FF10(pLocal15))
                nLocal13 = 1;
            if (nLocal13)
            {
                void* pLocal16 = &pArg1->n08;
                sub_00000001415C2CC0(&((Object_1415BB510_5*)sub_00000001415C3080(pLocal16, pLocal10))->n248, pLocal1);
                void* pLocal17 = &pArg1->nBA300;
                sub_00000001415CAF60(pLocal17, &pLocal10);
            }
        }
    }
}
