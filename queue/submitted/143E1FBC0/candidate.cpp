// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403814D0(void*, char const*, ...);   // 0x00000001403814D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143E1F9E0(unsigned int);   // 0x0000000143E1F9E0

// 0x0000000143E1FBC0
void sub_0000000143E1FBC0(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    if (nArg3 == 0)
    {
        void* pLocal1 = sub_000000014033DC20(pArg5);
        void* pLocal2 = sub_000000014033DC20(pArg4);
        LogWrite((char const*)"BGSErrorReportHelper", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSErrorReportHelper.cpp", 118, (char const*)pArg1, pLocal2, pLocal1);
        return;
    }
    Buffer tLocal3;
    InlineString16(&tLocal3);
    void* pLocal4 = sub_000000014033DC20(pArg5);
    void* pLocal5 = sub_000000014033DC20(pArg4);
    sub_00000001403814D0(&tLocal3, (char const*)pArg2, pLocal5, pLocal4);
    void* pLocal6 = sub_0000000143E1F9E0(nArg3);
    void* pLocal7 = sub_000000014033DC20(&tLocal3);
    LogWrite((char const*)"BGSErrorReportHelper", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSErrorReportHelper.cpp", 125, (char const*)"%s %s[Code: %d]", pLocal7, pLocal6, nArg3);
    FreeBuffer(tLocal3);
}
