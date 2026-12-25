// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001431FC2E0(void*, void*);   // 0x00000001431FC2E0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014320BF10(void*);   // 0x000000014320BF10
void sub_000000014320BF30(void*);   // 0x000000014320BF30
void* sub_0000000143279A10();   // 0x0000000143279A10
void sub_0000000143279A80(void*);   // 0x0000000143279A80

// 0x000000014320BE40
int sub_000000014320BE40(void** pArg1)
{
    void* pLocal1 = sub_0000000143279A10();
    if (!pLocal1)
    {
        do
        {
        } while (0);
        return 7;
    }
    int nLocal2 = sub_00000001431FC2E0(pLocal1, pArg1);
    if (nLocal2 != 0)
        sub_0000000143279A80(pLocal1);
    else
        sub_000000014320BF30(*pArg1);
    sub_000000014320BF10(*pArg1);
    return nLocal2;
}
