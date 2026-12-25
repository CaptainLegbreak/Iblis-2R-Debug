// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452EDE80;
struct Object_1452EDE80_1;
struct Object_1452EDE80_1
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_1452EDE80
{
    char _unk0x00[0x38];
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
bool sub_0000000143DD0810(void*, void*);   // 0x0000000143DD0810
void* sub_0000000143DD0860(void*);   // 0x0000000143DD0860
void* sub_0000000143DD0880(void*);   // 0x0000000143DD0880
void* sub_0000000143DD0940(void*, void*);   // 0x0000000143DD0940
void* sub_0000000143DD0990(void*, void*);   // 0x0000000143DD0990
void* sub_00000001452F3F40(void*);   // 0x00000001452F3F40
int sub_0000000145333360(void*, unsigned int);   // 0x0000000145333360
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x00000001452EDE80
void sub_00000001452EDE80(Object_1452EDE80_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1452EDE80 tLocal1;
    sub_00000001453C7260(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000143CB8AE0(pArg3, &pLocal2, &tLocal1);
    sub_00000001453C72B0(&tLocal1);
    if (!pArg1->p50)
        return;
    void* pLocal3 = sub_00000001452F3F40(pArg2);
    void* pLocal4;
    sub_0000000143DD0940(pLocal3, &pLocal4);
    void* pLocal5;
    sub_0000000143DD0990(pLocal3, &pLocal5);
    for (; sub_0000000143DD0810(&pLocal4, &pLocal5); sub_0000000143DD0880(&pLocal4))
    {
        void* pLocal6 = sub_0000000143DD0860(&pLocal4);
        int nLocal7 = (int)sub_000000014033EFC0(pLocal6);
        void* pLocal8 = sub_0000000140362620(pLocal6);
        sub_0000000145333360(pLocal8, nLocal7);
    }
}
