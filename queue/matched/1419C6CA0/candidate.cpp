// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C6CA0;
struct Object_1419C6CA0
{
    char _unk0x00[0x20];
};

extern void* g_0000000149A41248;   // 0x0000000149A41248
void sub_00000001404772F0(void*);   // 0x00000001404772F0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void sub_00000001419C75E0(void*, void*);   // 0x00000001419C75E0
void* sub_00000001419C80C0(void*, void*);   // 0x00000001419C80C0
void* sub_00000001419D0840(void*, void*, int, void*);   // 0x00000001419D0840
void* sub_00000001419D0F70();   // 0x00000001419D0F70

// 0x00000001419C6CA0
bool sub_00000001419C6CA0()
{
    bool bLocal1 = false;
    void* pLocal2 = sub_00000001419D0F70();
    void* pLocal3 = g_0000000149A41248;
    Object_1419C6CA0 tLocal4;
    sub_00000001419D0840(pLocal2, &tLocal4, 0, pLocal3);
    if (sub_0000000140477AE0(&tLocal4))
    {
        void* pLocal5 = sub_0000000140477BC0(&tLocal4);
        void* pLocal6;
        void* pLocal7 = *(void**)sub_00000001419C80C0(&pLocal6, &bLocal1);
        sub_00000001419C75E0(pLocal5, pLocal7);
    }
    sub_00000001404772F0(&tLocal4);
    return bLocal1;
}
