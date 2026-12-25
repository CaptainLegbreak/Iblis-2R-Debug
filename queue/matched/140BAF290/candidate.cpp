// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC0AC0;
struct UNIT;

void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void* sub_0000000140BBF230(void*);   // 0x0000000140BBF230
void* sub_0000000140BC0A90(void*);   // 0x0000000140BC0A90
void* sub_0000000140BC0AC0(Object_140BC0AC0*);   // 0x0000000140BC0AC0
void sub_0000000140BC1970(void*);   // 0x0000000140BC1970
bool sub_0000000140BC1AF0(void*, void*);   // 0x0000000140BC1AF0
void* sub_0000000140BC1D10(void*);   // 0x0000000140BC1D10
void* sub_0000000140BC1D60(void*);   // 0x0000000140BC1D60
void* sub_0000000140BC40E0(void*, void*);   // 0x0000000140BC40E0
void* sub_0000000140BC43D0(void*, void*);   // 0x0000000140BC43D0

// 0x0000000140BAF290
void sub_0000000140BAF290(UNIT* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        sub_00000001403B8B90((void*)"Can`t override stats: No Unit found");
        sub_0000000140BC1970(pArg2);
        return;
    }
    void* pLocal1 = pArg2;
    void* pLocal2;
    sub_0000000140BC40E0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000140BC43D0(pLocal1, &pLocal3);
    for (; sub_0000000140BC1AF0(&pLocal2, &pLocal3); sub_0000000140BC1D60(&pLocal2))
    {
        void** pLocal4 = (void**)sub_0000000140BC1D10(&pLocal2);
        void* pLocal5 = *pLocal4;
        int* pLocal6 = (int*)sub_0000000140BC0AC0((Object_140BC0AC0*)sub_0000000140BBF230(&pLocal5));
        int* pLocal7 = (int*)sub_0000000140BC0A90(sub_0000000140BBF230(&pLocal5));
        STATLIST_SetUnitStat(pArg1, *pLocal6, *pLocal7, 0);
    }
    sub_0000000140BC1970(pArg2);
}
