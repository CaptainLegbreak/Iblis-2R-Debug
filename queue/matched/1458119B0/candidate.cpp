// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458119B0;
struct Object_1458119B0_1;
struct Object_1458119B0_2;
struct Object_1458119B0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1458119B0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1458119B0
{
    void* _unk0x00[3];
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_0000000144AF9FC0(void*, void*);   // 0x0000000144AF9FC0
void* sub_0000000144AFA640(void*);   // 0x0000000144AFA640
void* sub_000000014515C0D0(void*);   // 0x000000014515C0D0
void* sub_000000014515E070(void*, void*);   // 0x000000014515E070
void* sub_000000014515E300(void*, void*);   // 0x000000014515E300
void* sub_00000001457C9E00(void*, void*);   // 0x00000001457C9E00
void* sub_00000001457D9040(void*);   // 0x00000001457D9040
void* sub_00000001457DB030(void*, void*);   // 0x00000001457DB030
void* sub_00000001457DBC80(void*, void*);   // 0x00000001457DBC80
void sub_00000001457DFBA0(void*);   // 0x00000001457DFBA0
void* sub_00000001457DFE10(void*);   // 0x00000001457DFE10
void* sub_0000000145811950(void*, int);   // 0x0000000145811950
void* sub_0000000145811D50(void*, void*);   // 0x0000000145811D50

// 0x00000001458119B0
void* sub_00000001458119B0(void* pArg1, void* pArg2, int nArg3)
{
    Object_1458119B0 tLocal1;
    sub_0000000145811950(&tLocal1, nArg3);
    void* pLocal2;
    sub_00000001457DB030(pArg2, &pLocal2);
    void* pLocal3;
    for (; sub_0000000144AF9FC0(&pLocal2, sub_00000001457DBC80(pArg2, &pLocal3)); sub_00000001457D9040(&pLocal2))
    {
        if (!sub_00000001403975D0(sub_0000000144AFA640(&pLocal2)))
        {
            void* pLocal4 = sub_000000014515C0D0(sub_00000001457DFE10(&tLocal1));
            sub_000000014515E070(pLocal4, sub_0000000144AFA640(&pLocal2));
            if (sub_00000001403975D0(&((Object_1458119B0_1*)sub_0000000144AFA640(&pLocal2))->n28))
                sub_00000001457C9E00(pLocal4, (void*)"true");
            else
                sub_000000014515E300(pLocal4, &((Object_1458119B0_2*)sub_0000000144AFA640(&pLocal2))->n28);
        }
    }
    sub_0000000145811D50(pArg1, &tLocal1);
    sub_00000001457DFBA0(&tLocal1);
    return pArg1;
}
