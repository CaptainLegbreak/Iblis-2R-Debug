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

// 0x0000000143E1FA90
void sub_0000000143E1FA90(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (nArg3 == 0)
    {
        LogWrite((char const*)"BGSErrorReportHelper", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSErrorReportHelper.cpp", 103, (char const*)pArg1, sub_000000014033DC20(pArg4));
        return;
    }
    Buffer tLocal1;
    InlineString16(&tLocal1);
    sub_00000001403814D0(&tLocal1, (char const*)pArg2, sub_000000014033DC20(pArg4));
    void* pLocal2 = sub_0000000143E1F9E0(nArg3);
    void* pLocal3 = sub_000000014033DC20(&tLocal1);
    LogWrite((char const*)"BGSErrorReportHelper", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSErrorReportHelper.cpp", 110, (char const*)"%s %s[Code: %d]", pLocal3, pLocal2, nArg3);
    FreeBuffer(tLocal1);
}
