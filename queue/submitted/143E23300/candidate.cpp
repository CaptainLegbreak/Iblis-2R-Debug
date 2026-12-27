// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E23300;
struct Object_143E23300_1;
struct Object_143E23300_2;
struct Object_143E23300_3;
struct Object_143E23300_3
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_143E23300_2
{
    char _unk0x00[0x100];
};
struct Object_143E23300_1
{
    void* _unk0x00[5];
};
struct Object_143E23300
{
    char _unk0x00[0x28];
};

unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* bcToDateTime(void*, void*, int);   // 0x0000000143798610
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143C65860(int);   // 0x0000000143C65860
void* sub_0000000143CDC910(void*, void*, void*);   // 0x0000000143CDC910
void sub_0000000143DA9C00(void*, void*);   // 0x0000000143DA9C00
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143E23300
void sub_0000000143E23300(Object_143E23300_3* pArg1, void* pArg2, int nArg3)
{
    LogWrite((char const*)"\"BGSLoginCallback\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 931, (char const*)"Login succeeded");
    void* pLocal1 = (void*)sub_0000000143794CB0();
    int nLocal2 = sub_0000000143794FC0();
    void* pLocal3 = pLocal1;
    Object_143E23300 tLocal4;
    Object_143E23300_1 tLocal5;
    tLocal4 = *(Object_143E23300*)bcToDateTime(&tLocal5, pLocal3, nLocal2);
    Object_143E23300_2 tLocal6;
    sub_0000000143CDC910(&tLocal6, (void*)256, &tLocal4);
    LogWrite((char const*)"QUEUE TIME", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 936, (char const*)"Success Time: %s", &tLocal6);
    sub_0000000143C65860(nArg3);
    void* pLocal7 = pArg1->p60;
    sub_0000000143DA9C00(pLocal7, pArg2);
}
