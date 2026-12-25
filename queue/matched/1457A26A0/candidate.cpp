// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A26A0;
struct Object_1457A26A0_1;
struct Object_1457A26A0_1
{
    void* p00;                              // 0x00
};
struct Object_1457A26A0
{
    void* _unk0x00[2];
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
bool sub_00000001457A0990(void*, void*, void*);   // 0x00000001457A0990
void* sub_00000001457A1CD0(void**, void*, void*, unsigned char);   // 0x00000001457A1CD0
bool sub_00000001457A2940(void*, void*);   // 0x00000001457A2940
bool sub_00000001457A2990(void*, void*);   // 0x00000001457A2990
void* sub_00000001457A2A60(void*);   // 0x00000001457A2A60
void* sub_00000001457A2B00(void*);   // 0x00000001457A2B00

// 0x00000001457A26A0
void* sub_00000001457A26A0(Object_1457A26A0_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_1457A26A0 tLocal1;
    pArg2 = *(void**)sub_00000001457A1CD0((void**)(&tLocal1), pArg2, pArg3, nArg4);
    if (sub_00000001457A2940(&pArg2, &pArg3))
    {
        pArg1->p00 = pArg3;
        return pArg1;
    }
    void* pLocal2 = pArg2;
    sub_00000001457A2B00(&pArg2);
    for (; sub_00000001457A2990(&pArg2, &pArg3); sub_00000001457A2B00(&pArg2))
    {
        void* pLocal3;
        void* pLocal4;
        if (!(pLocal4 = sub_00000001457A2A60(&pArg2), (pLocal3 = sub_00000001457A2A60(&pLocal2), sub_00000001457A0990(&nArg4, pLocal3, pLocal4))))
        {
            void* pLocal5 = sub_00000001403352C0(sub_00000001457A2A60(&pArg2));
            String_000000014005D040(sub_00000001457A2A60(sub_00000001457A2B00(&pLocal2)), pLocal5);
        }
    }
    *pArg1 = *(Object_1457A26A0_1*)sub_00000001457A2B00(&pLocal2);
    return pArg1;
}
