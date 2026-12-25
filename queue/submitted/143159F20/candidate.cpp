// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431594D0;
struct Object_1431594D0
{
    char _unk0x00[0xC090];
    unsigned char nC090;                    // 0xC090
};

void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0
bool sub_0000000142CC4BB0(void*, int);   // 0x0000000142CC4BB0
void* sub_00000001431594D0(Object_1431594D0*, int, unsigned char);   // 0x00000001431594D0
float sub_0000000143159A70(void*, int, int);   // 0x0000000143159A70
bool sub_0000000143159D50(void*, int);   // 0x0000000143159D50

// 0x0000000143159F20
void sub_0000000143159F20(Object_1431594D0* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    void* pLocal1;
    if (!sub_0000000143159D50(pArg1, nArg2) || !sub_0000000142CC4BB0(pArg1, nArg2) || *(int*)(pLocal1 = &pArg1->nC090, sub_0000000142CA57C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2)) != nArg4)
        return;
    if (nArg6)
    {
        sub_0000000143159A70(pArg1, nArg2, nArg3);
        return;
    }
    sub_00000001431594D0(pArg1, nArg2, nArg5);
}
