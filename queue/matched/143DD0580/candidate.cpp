// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6F170;
struct Object_143DD0580;
struct Object_143DD0580_1;
struct Object_143DD0580_2;
struct Object_143DD0580_2
{
    char _unk0x00[0x38];
};
struct Object_143DD0580_1
{
    char _unk0x00[0x18];
    Object_143C6F170* p18;                  // 0x18
};
struct Object_143DD0580
{
    char _unk0x00[0x18];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_0000000140587B00(void*);   // 0x0000000140587B00
void* sub_0000000141034B10(void*);   // 0x0000000141034B10
void sub_0000000142D47EA0(void*, void*);   // 0x0000000142D47EA0
void* sub_0000000142D4A2E0(void*);   // 0x0000000142D4A2E0
void* sub_00000001434E52C0(void*);   // 0x00000001434E52C0
void sub_0000000143C6F170(Object_143C6F170*, void**, int);   // 0x0000000143C6F170
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
bool sub_0000000143DD0810(void*, void*);   // 0x0000000143DD0810
void* sub_0000000143DD0860(void*);   // 0x0000000143DD0860
void* sub_0000000143DD0880(void*);   // 0x0000000143DD0880
void* sub_0000000143DD0940(void*, void*);   // 0x0000000143DD0940
void* sub_0000000143DD0990(void*, void*);   // 0x0000000143DD0990
void* sub_0000000143DD0A00(void*);   // 0x0000000143DD0A00
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x0000000143DD0580
void sub_0000000143DD0580(Object_143DD0580_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143DD0580 tLocal1;
    sub_0000000141034B10(&tLocal1);
    void* pLocal2 = sub_0000000143DD0A00(pArg2);
    void* pLocal3;
    sub_0000000143DD0940(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000143DD0990(pLocal2, &pLocal4);
    for (; sub_0000000143DD0810(&pLocal3, &pLocal4); sub_0000000143DD0880(&pLocal3))
    {
        void* pLocal5 = sub_0000000143DD0860(&pLocal3);
        void* pLocal6 = sub_000000014033DC20(pLocal5);
        sub_0000000142D47EA0(&tLocal1, &pLocal6);
    }
    Object_143C6F170* pLocal7 = pArg1->p18;
    int nLocal8 = sub_00000001403D26B0(sub_0000000142D4A2E0(&tLocal1));
    void* pLocal9 = sub_00000001434E52C0(&tLocal1);
    sub_0000000143C6F170(pLocal7, (void**)pLocal9, nLocal8);
    Object_143DD0580_2 tLocal10;
    sub_00000001453C7260(&tLocal10);
    void* pLocal11;
    sub_0000000143CB8920(&pLocal11);
    sub_0000000143CB8AE0(pArg3, &pLocal11, &tLocal10);
    sub_00000001453C72B0(&tLocal10);
    sub_0000000140587B00(&tLocal1);
}
