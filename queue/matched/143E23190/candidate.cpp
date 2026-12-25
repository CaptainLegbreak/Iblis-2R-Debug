// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E23190;
struct Object_143E23190_1;
struct Object_143E23190_2;
struct Object_143E23190_2
{
    void* _unk0x00[5];
};
struct Object_143E23190_1
{
    void* _unk0x00[5];
};
struct Object_143E23190
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143DAA130(void*, int, void*);   // 0x0000000143DAA130
float sub_0000000143DAA2B0(void*, int, void*);   // 0x0000000143DAA2B0

// 0x0000000143E23190
void sub_0000000143E23190(Object_143E23190* pArg1, int nArg2, int nArg3, void* pArg4)
{
    LogWrite((char const*)"\"BGSLoginCallback\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 905, (char const*)"Login failed with error %d and message \"%s\"", nArg3, sub_000000014033DC20(pArg4));
    if (nArg2 != 9)
    {
        void* pLocal1 = pArg1->p60;
        Object_143E23190_1 tLocal2;
        Object_143E23190_1* pLocal3 = &tLocal2;
        void* pLocal4 = D2Value1414FAA90Strc(pLocal3, pArg4);
        sub_0000000143DAA130(pLocal1, nArg3, pLocal4);
        return;
    }
    void* pLocal5 = pArg1->p60;
    Object_143E23190_2 tLocal6;
    Object_143E23190_2* pLocal7 = &tLocal6;
    void* pLocal8 = D2Value1414FAA90Strc(pLocal7, pArg4);
    sub_0000000143DAA2B0(pLocal5, nArg3, pLocal8);
}
