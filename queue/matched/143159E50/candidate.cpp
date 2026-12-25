// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143159380;
struct Object_143159380
{
    char _unk0x00[0x1C090];
    unsigned char n1C090;                   // 0x1C090
};

void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0
bool sub_0000000142CC4B30(void*, int);   // 0x0000000142CC4B30
void* sub_0000000143159380(Object_143159380*, int, unsigned char);   // 0x0000000143159380
float sub_0000000143159940(void*, int, int);   // 0x0000000143159940
bool sub_0000000143159D00(void*, int);   // 0x0000000143159D00

// 0x0000000143159E50
void sub_0000000143159E50(Object_143159380* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    void* pLocal1;
    if (!sub_0000000143159D00(pArg1, nArg2) || !sub_0000000142CC4B30(pArg1, nArg2) || *(int*)(pLocal1 = &pArg1->n1C090, sub_0000000142CA57C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2)) != nArg4)
        return;
    if (nArg6)
    {
        sub_0000000143159940(pArg1, nArg2, nArg3);
        return;
    }
    sub_0000000143159380(pArg1, nArg2, nArg5);
}
