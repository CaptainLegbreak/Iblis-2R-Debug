// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14069E330;
struct Object_14069E350;
struct sub_00000001415A7360_Node;
struct Object_1415D2E30;
struct Object_1415D2E30_1;
struct Object_1415D2E30_2;
struct Object_1415D2E30
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1415D2E30_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1415D2E30_2
{
    void* _unk0x00[2];
};
struct Interface_1415D2E30
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void* vf11();
    virtual void vf12();
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void sub_00000001415D30F0(void*, sub_00000001415A7360_Node*);   // 0x00000001415D30F0
void* sub_00000001415D68D0(void*);   // 0x00000001415D68D0
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00

// 0x00000001415D2E30
void sub_00000001415D2E30(void* pArg1)
{
    void* pLocal1 = ((Interface_1415D2E30*)pArg1)->vf11();
    if (sub_0000000142959C00_CollapsingHeader("Properties", 32))
    {
        sub_000000014294E2D0((void*)"Name: %s", sub_0000000140699950(pArg1));
        sub_000000014294E2D0((void*)"Type: %s", sub_00000001415D68D0(pLocal1));
        sub_000000014294E2D0((void*)"Children: %u", (int)(long long)sub_000000014069E350((Object_14069E350*)pArg1));
        ((Interface_1415D2E30*)pArg1)->vf12();
        sub_000000014294DFB0();
    }
    if (sub_0000000142959C00_CollapsingHeader("Screen Coordinates", 0))
    {
        void* pLocal2;
        sub_000000014294E2D0((void*)"X: %d", ((Object_1415D2E30*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal2))->n00);
        void* pLocal3;
        sub_000000014294E2D0((void*)"Y: %d", ((Object_1415D2E30*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal3))->n04);
        void* pLocal4;
        sub_000000014294E2D0((void*)"Width: %d", ((Object_1415D2E30_1*)sub_000000014069E460(pArg1, &pLocal4))->n00);
        Object_1415D2E30_2 tLocal5;
        sub_000000014294E2D0((void*)"Height: %d", ((Object_1415D2E30_1*)sub_000000014069E460(pArg1, (void**)(&tLocal5)))->n04);
        sub_000000014294E2D0((void*)"Scale: %f", (double)sub_000000014069E380((Object_14069E330*)pArg1));
        sub_000000014294DFB0();
    }
    if (sub_0000000142959C00_CollapsingHeader("Fields", 32))
    {
        sub_00000001415D30F0(pArg1, (sub_00000001415A7360_Node*)pLocal1);
        sub_000000014294DFB0();
    }
}
