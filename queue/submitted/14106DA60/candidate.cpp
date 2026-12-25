// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140363840(void*);   // 0x0000000140363840
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
int sub_00000001403678C0(void*, int);   // 0x00000001403678C0
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
int sub_00000001404CC470(int);   // 0x00000001404CC470

// 0x000000014106DA60
void* sub_000000014106DA60(void* pArg1, Buffer* pArg2)
{
    Buffer* pLocal1 = pArg2;
    char* pLocal2 = (char*)sub_0000000140396240(pLocal1);
    for (char* pLocal3 = (char*)sub_0000000140397710(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        char* pLocal4 = pLocal2;
        *pLocal4 = sub_00000001404CC470(*pLocal4);
        if (*pLocal4 == 92)
            *pLocal4 = 47;
    }
    int nLocal5 = (int)sub_0000000140363840(pArg2);
    void* pLocal6 = sub_000000014033DF70(pArg2);
    void* pLocal7 = (void*)(unsigned long long)(unsigned int)sub_00000001403678C0(pLocal6, nLocal5);
    FreeBuffer(*pArg2);
    return pLocal7;
}
