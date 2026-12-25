// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145C6F585[];   // 0x0000000145C6F585
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_000000014050AF90(void*);   // 0x000000014050AF90
void* sub_000000014050B190(int);   // 0x000000014050B190
int sub_00000001406A7B10();   // 0x00000001406A7B10

// 0x00000001406A4F20
void* sub_00000001406A4F20(void* pArg1)
{
    int nLocal1 = sub_00000001406A7B10();
    if (nLocal1 != -1)
    {
        void* pLocal2 = sub_000000014050B190(nLocal1);
        if (pLocal2)
        {
            unsigned char nLocal3;
            void* pLocal4 = sub_0000000140335370(&nLocal3);
            void* pLocal5 = sub_000000014050AF90(pLocal2);
            sub_00000001403353E0(pArg1, (void const*)pLocal5, (unsigned long long)pLocal4);
            return pArg1;
        }
    }
    unsigned char nLocal6;
    sub_00000001403353E0(pArg1, (void const*)g_0000000145C6F585, (unsigned long long)sub_0000000140335370(&nLocal6));
    return pArg1;
}
