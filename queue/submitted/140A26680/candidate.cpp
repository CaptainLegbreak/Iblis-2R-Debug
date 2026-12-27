// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A26680;
struct Object_140A26680_1;
struct Object_140A26680_1
{
    void* _unk0x00[5];
};
struct Object_140A26680
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
};

unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* bcToDateTime(void*, void*, int);   // 0x0000000143798610
// iblis: differs the types here are placeholders, and the code is the same
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000140A26680
void* sub_0000000140A26680(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)sub_0000000143794CB0();
    int nLocal2 = sub_0000000143794FC0();
    void* pLocal3 = pLocal1;
    Object_140A26680 tLocal4;
    Object_140A26680_1 tLocal5;
    tLocal4 = *(Object_140A26680*)bcToDateTime(&tLocal5, pLocal3, nLocal2);
    return (void*)(unsigned long long)(unsigned int)SStrPrintf((char*)pArg1, (unsigned long long)pArg2, (char const*)"%02u:%02u:%02u.%03u\t", tLocal4.n0C, tLocal4.n08, tLocal4.n04, tLocal4.n00 / 0xF4240);
}
