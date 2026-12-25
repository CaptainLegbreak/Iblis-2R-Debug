// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E7110;
struct Object_1410E7110_1;
struct Object_1410E7110_1
{
    void* _unk0x00[2];
};
struct Object_1410E7110
{
    void* _unk0x00[2];
};

bool sub_000000014110DC50(void*, void*);   // 0x000000014110DC50
bool sub_000000014110FB50(void*);   // 0x000000014110FB50
void* sub_0000000141110480(void*);   // 0x0000000141110480
void* sub_0000000141110AB0(void*);   // 0x0000000141110AB0
void sub_0000000141115D20(float*, void*);   // 0x0000000141115D20
void* sub_00000001411240A0(void*, void*);   // 0x00000001411240A0
void* sub_0000000141127AF0(void*, void*);   // 0x0000000141127AF0

// 0x00000001410E7110
void sub_00000001410E7110(void** pArg1, int nArg2)
{
    if (sub_000000014110FB50(pArg1))
    {
        void* pLocal1 = *pArg1;
        Object_1410E7110 tLocal2;
        sub_00000001411240A0(pLocal1, &tLocal2);
        Object_1410E7110_1 tLocal3;
        sub_0000000141127AF0(pLocal1, &tLocal3);
        for (; sub_000000014110DC50(&tLocal2, &tLocal3); sub_0000000141110AB0(&tLocal2))
        {
            void* pLocal4 = sub_0000000141110480(&tLocal2);
            sub_0000000141115D20((float*)(&nArg2), pLocal4);
        }
    }
}
