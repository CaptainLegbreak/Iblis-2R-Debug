// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001481765F0[];   // 0x00000001481765F0
int sub_00000001431FBD40(void*, void*);   // 0x00000001431FBD40

// 0x000000014320BF30
void sub_000000014320BF30(void* pArg1)
{
    void** pLocal1 = (void**)g_00000001481765F0;
    while (*pLocal1)
    {
        int nLocal2;
        if ((nLocal2 = sub_00000001431FBD40(pArg1, *pLocal1)) != 0)
        {
            do
            {
            } while (0);
        }
        ++pLocal1;
    }
}
