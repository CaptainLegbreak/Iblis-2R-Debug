// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144838BF0;
struct Object_144838BF0_1;
struct Object_144838BF0_1
{
    void* _unk0x00[3];
};
struct Object_144838BF0
{
    void* _unk0x00[3];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C9A1B0(void*);   // 0x0000000143C9A1B0
void* sub_00000001448350E0(void*, void*);   // 0x00000001448350E0
void* sub_0000000144835720(void*, void*, void*, void*);   // 0x0000000144835720
void* sub_00000001448375A0(void*);   // 0x00000001448375A0
void sub_0000000144838EB0(void*, int, void*);   // 0x0000000144838EB0
void* sub_000000014483B220(void*, void*);   // 0x000000014483B220
void* sub_000000014483B360(void*, void*);   // 0x000000014483B360
void* sub_000000014483B3F0(void*);   // 0x000000014483B3F0
void sub_000000014483B980(void*, void*);   // 0x000000014483B980
int sub_000000014483BC70(void*);   // 0x000000014483BC70

// 0x0000000144838BF0
void sub_0000000144838BF0(void* pArg1, int* pArg2, void* pArg3)
{
    if (*pArg2 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\PresenceHandler.cpp", 368, (char const*)"Presence query failed", *pArg2);
        void* pLocal1 = pArg1;
        Object_144838BF0 tLocal2;
        void* pLocal3 = sub_00000001448375A0(&tLocal2);
        int nLocal4 = *pArg2;
        sub_0000000144838EB0(pLocal1, nLocal4, pLocal3);
        sub_0000000143C9A1B0(&tLocal2);
        return;
    }
    Object_144838BF0_1 tLocal5;
    sub_00000001448375A0(&tLocal5);
    sub_000000014483B980(&tLocal5, (void*)(long long)sub_000000014483BC70(sub_000000014483B3F0(pArg3)));
    void* pLocal6;
    void* pLocal7 = *(void**)sub_00000001448350E0(&pLocal6, &tLocal5);
    void* pLocal8 = pLocal7;
    void* pLocal9 = sub_000000014483B3F0(pArg3);
    void* pLocal10;
    void* pLocal11 = *(void**)sub_000000014483B360(pLocal9, &pLocal10);
    void* pLocal12 = pLocal11;
    void* pLocal13 = sub_000000014483B3F0(pArg3);
    void* pLocal14;
    void* pLocal15 = *(void**)sub_000000014483B220(pLocal13, &pLocal14);
    void* pLocal16 = pLocal15;
    void* pLocal17;
    sub_0000000144835720(&pLocal17, pLocal16, pLocal12, pLocal8);
    void* pLocal18 = pArg1;
    sub_0000000144838EB0(pLocal18, *pArg2, &tLocal5);
    sub_0000000143C9A1B0(&tLocal5);
}
