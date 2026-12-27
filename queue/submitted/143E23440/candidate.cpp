// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E23440;
struct Object_143E23440_1;
struct Object_143E23440_10;
struct Object_143E23440_2;
struct Object_143E23440_3;
struct Object_143E23440_4;
struct Object_143E23440_5;
struct Object_143E23440_6;
struct Object_143E23440_7;
struct Object_143E23440_8;
struct Object_143E23440_9;
struct Object_143E23440_10
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_143E23440_9
{
    char _unk0x00[0x100];
};
struct Object_143E23440_8
{
    void* _unk0x00[5];
};
struct Object_143E23440_7
{
    char _unk0x00[0x28];
};
struct Object_143E23440_6
{
    char _unk0x00[0x100];
};
struct Object_143E23440_5
{
    void* _unk0x00[5];
};
struct Object_143E23440_4
{
    char _unk0x00[0x28];
};
struct Object_143E23440_3
{
    char _unk0x00[0x100];
};
struct Object_143E23440_2
{
    void* _unk0x00[5];
};
struct Object_143E23440_1
{
    char _unk0x00[0x28];
};
struct Object_143E23440
{
    void* p00;                              // 0x00
};

void* bcFromSeconds(void*);   // 0x000000014057FE30
void* sub_00000001419A0DB0(void*, void*);   // 0x00000001419A0DB0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* bcToDateTime(void*, void*, int);   // 0x0000000143798610
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143CDC910(void*, void*, void*);   // 0x0000000143CDC910
void* sub_0000000143DAAA60(void*, int, void*);   // 0x0000000143DAAA60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143E30B00(void*);   // 0x0000000143E30B00
void* sub_0000000143E30C50(void*);   // 0x0000000143E30C50
void* sub_0000000143E30C70(void*);   // 0x0000000143E30C70
bool sub_0000000143E30E00(void*);   // 0x0000000143E30E00
bool sub_0000000143E30E50(void*);   // 0x0000000143E30E50
int sub_0000000143E30EC0(void*);   // 0x0000000143E30EC0

// 0x0000000143E23440
void sub_0000000143E23440(Object_143E23440_10* pArg1, void* pArg2)
{
    LogWrite((char const*)"\"BGSLoginCallback\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 946, (char const*)"Login queued");
    int nLocal1 = 0;
    if (sub_0000000143E30E50(pArg2))
        nLocal1 = sub_0000000143E30EC0(pArg2);
    void* pLocal2 = nullptr;
    if (sub_0000000143E30E00(pArg2))
    {
        void* pLocal3 = sub_0000000143E30B00(sub_0000000143E30C50(pArg2));
        Object_143E23440 tLocal4 = {};
        void* pLocal5 = sub_00000001419A0DB0(tLocal4.p00, pLocal3);
        int nLocal6 = sub_0000000143794FC0();
        void* pLocal7 = pLocal5;
        Object_143E23440_1 tLocal8;
        Object_143E23440_2 tLocal9;
        tLocal8 = *(Object_143E23440_1*)bcToDateTime(&tLocal9, pLocal7, nLocal6);
        Object_143E23440_3 tLocal10;
        sub_0000000143CDC910(&tLocal10, (void*)256, &tLocal8);
        void* pLocal11 = (void*)sub_0000000143794CB0();
        int nLocal12 = sub_0000000143794FC0();
        void* pLocal13 = pLocal11;
        Object_143E23440_4 tLocal14;
        Object_143E23440_5 tLocal15;
        tLocal14 = *(Object_143E23440_4*)bcToDateTime(&tLocal15, pLocal13, nLocal12);
        Object_143E23440_6 tLocal16;
        sub_0000000143CDC910(&tLocal16, (void*)256, &tLocal14);
        void* pLocal17 = bcFromSeconds(sub_0000000143E30C70(pArg2));
        void* pLocal18 = (void*)sub_0000000143794CB0();
        void* pLocal19 = sub_00000001419A0DB0(pLocal18, pLocal17);
        int nLocal20 = sub_0000000143794FC0();
        void* pLocal21 = pLocal19;
        Object_143E23440_7 tLocal22;
        Object_143E23440_8 tLocal23;
        tLocal22 = *(Object_143E23440_7*)bcToDateTime(&tLocal23, pLocal21, nLocal20);
        Object_143E23440_9 tLocal24;
        sub_0000000143CDC910(&tLocal24, (void*)256, &tLocal22);
        LogWrite((char const*)"QUEUE TIME", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 967, (char const*)"Current: %s | Estimate: %s | Calculated: %s | Deviation: %llu", &tLocal16, &tLocal10, &tLocal24, sub_0000000143E30C70(pArg2));
        void* pLocal25 = sub_0000000143E30B00(sub_0000000143E30C50(pArg2));
        pLocal2 = pLocal25;
    }
    void* pLocal26 = pArg1->p60;
    sub_0000000143DAAA60(pLocal26, nLocal1, pLocal2);
}
