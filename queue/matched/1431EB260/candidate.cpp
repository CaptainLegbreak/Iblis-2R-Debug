// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431EB260;
struct Object_1431EB260
{
    void* _unk0x00[3];
};

extern char g_000000014B0796E0[];   // 0x000000014B0796E0
void* sub_0000000142AD8BA0(void*);   // 0x0000000142AD8BA0
void* sub_0000000142C8AEC0(void*, void*);   // 0x0000000142C8AEC0
void sub_0000000142C9CF60(void*);   // 0x0000000142C9CF60
void sub_00000001431EA4C0(void*, void*, void*, void*, void*);   // 0x00000001431EA4C0
void* sub_00000001431EFA80(void*);   // 0x00000001431EFA80
void sub_00000001431F6B00(void*, void*);   // 0x00000001431F6B00

// 0x00000001431EB260
void* sub_00000001431EB260(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1431EB260 tLocal1;
    sub_00000001431EFA80(&tLocal1);
    void* pLocal2 = sub_0000000142AD8BA0(&tLocal1);
    sub_00000001431EA4C0(pLocal2, pArg5, pArg4, pArg2, pArg3);
    sub_00000001431F6B00(g_000000014B0796E0, &tLocal1);
    sub_0000000142C8AEC0(pArg1, &tLocal1);
    sub_0000000142C9CF60(&tLocal1);
    return pArg1;
}
