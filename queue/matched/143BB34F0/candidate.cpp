// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BB34F0;
struct Object_143BB34F0
{
    void* _unk0x00[3];
};

int sub_0000000143BB39C0(void*, void*);   // 0x0000000143BB39C0
int sub_0000000143BB3A30(void*);   // 0x0000000143BB3A30
int sub_0000000143BB42E0(void*, int, int, int, void*);   // 0x0000000143BB42E0

// 0x0000000143BB34F0
int sub_0000000143BB34F0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_143BB34F0 tLocal1;
    if (sub_0000000143BB39C0(&tLocal1, pArg1))
    {
        int nLocal2 = sub_0000000143BB42E0(&tLocal1, nArg2, nArg3, nArg4, pArg5);
        sub_0000000143BB3A30(&tLocal1);
        return nLocal2;
    }
    else
        return 0;
}
