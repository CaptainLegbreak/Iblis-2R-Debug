// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BB3670;
struct Object_143BB3670
{
    void* _unk0x00[3];
};

int sub_0000000143BB39C0(void*, void*);   // 0x0000000143BB39C0
int sub_0000000143BB3A30(void*);   // 0x0000000143BB3A30
int sub_0000000143BB8D50(void*, int, int, int, void*, int);   // 0x0000000143BB8D50

// 0x0000000143BB3670
int sub_0000000143BB3670(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    Object_143BB3670 tLocal1;
    if (sub_0000000143BB39C0(&tLocal1, pArg1))
    {
        int nLocal2 = sub_0000000143BB8D50(&tLocal1, nArg2, nArg3, nArg4, pArg5, nArg6);
        sub_0000000143BB3A30(&tLocal1);
        return nLocal2;
    }
    else
        return 0;
}
