// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DCF010;
struct Object_143DCF010
{
    char _unk0x00[0x48];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000143DCECD0(void*, void*);   // 0x0000000143DCECD0
void* sub_0000000143DCF190(void*);   // 0x0000000143DCF190
void* sub_0000000143DCF760(void*);   // 0x0000000143DCF760
void* sub_0000000143DCF790(void*);   // 0x0000000143DCF790
void* sub_00000001453FE5E0(void*, void*);   // 0x00000001453FE5E0

// 0x0000000143DCF010
void* sub_0000000143DCF010(void* pArg1, void* pArg2, Object_143DCF010* pArg3, unsigned char nArg4)
{
    for (; sub_0000000143DCECD0(&pArg1, &pArg2); ++pArg3, sub_0000000143DCF790(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)72, sub_0000000143DCF190(pArg3));
        void* pLocal2 = sub_0000000143DCF760(&pArg1);
        sub_00000001453FE5E0(pLocal1, pLocal2);
    }
    return pArg3;
}
