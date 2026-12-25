// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A77A70;
struct Object_144A77A70_1;
struct Object_144A86370;
struct Object_144A77A70_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_144A77A70
{
    char _unk0x00[0x20];
};
struct Object_144A86370
{
    char _unk0x00[0x60];
};

int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143DBB420(void*);   // 0x0000000143DBB420
void* sub_0000000143DBC520(void*);   // 0x0000000143DBC520
bool sub_0000000144854DE0(void*, void*);   // 0x0000000144854DE0
void* sub_0000000144855390(void*);   // 0x0000000144855390
void* sub_0000000144855510(void*);   // 0x0000000144855510
void* sub_000000014485DE30(void*, void*);   // 0x000000014485DE30
void* sub_000000014485EC20(void*, void*);   // 0x000000014485EC20
int sub_00000001448B2CB0(void*);   // 0x00000001448B2CB0
bool sub_0000000144A27210(void*, void*);   // 0x0000000144A27210
bool sub_0000000144A27480(void*, void*);   // 0x0000000144A27480
void sub_0000000144A6A020(void*, void*);   // 0x0000000144A6A020
void* sub_0000000144A85750(void*);   // 0x0000000144A85750
void* sub_0000000144A857A0(void*);   // 0x0000000144A857A0
void* sub_0000000144A857E0(void*);   // 0x0000000144A857E0
void* sub_0000000144A85800(void*);   // 0x0000000144A85800
bool sub_0000000144A85CD0(void*);   // 0x0000000144A85CD0
void sub_0000000144A85CF0(void*, void*);   // 0x0000000144A85CF0
void* sub_0000000144A860B0(void*, void*);   // 0x0000000144A860B0
void sub_0000000144A86370(Object_144A86370*, unsigned char);   // 0x0000000144A86370
void* sub_0000000144A863B0(void*, void*);   // 0x0000000144A863B0
void* sub_0000000144A86E90(void*, void*);   // 0x0000000144A86E90
void* sub_0000000144B01D10(void*, void*);   // 0x0000000144B01D10
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void* sub_0000000144E6A840(void*);   // 0x0000000144E6A840
void sub_0000000144E6A8A0(void*);   // 0x0000000144E6A8A0

// 0x0000000144A77A70
void sub_0000000144A77A70(Object_144A77A70_1* pArg1, void* pArg2)
{
    if (!sub_00000001448B2CB0(pArg2))
    {
        Object_144A77A70 tLocal1;
        sub_0000000144B4B120(&tLocal1);
        sub_0000000144A27210(sub_0000000143DBB420(pArg2), &tLocal1);
        Object_144A86370 tLocal2;
        sub_0000000144E6A840(&tLocal2);
        sub_0000000144A85CF0(&tLocal2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&tLocal1));
        sub_0000000144A860B0(&tLocal2, sub_0000000144A857A0(pArg2));
        sub_0000000144A86370(&tLocal2, sub_0000000144A85CD0(pArg2));
        sub_0000000144A863B0(&tLocal2, sub_0000000144A85800(pArg2));
        sub_0000000144A86E90(&tLocal2, sub_0000000143DBC520(pArg2));
        void* pLocal3 = sub_0000000144A857E0(pArg2);
        void* pLocal4;
        sub_000000014485DE30(pLocal3, &pLocal4);
        void* pLocal5;
        sub_000000014485EC20(pLocal3, &pLocal5);
        for (; sub_0000000144854DE0(&pLocal4, &pLocal5); sub_0000000144855510(&pLocal4))
        {
            void* pLocal6 = sub_0000000144855390(&pLocal4);
            sub_0000000144A27480(pLocal6, sub_0000000144A85750(&tLocal2));
        }
        void* pLocal7 = &pArg1->nC0;
        sub_0000000144B01D10(pLocal7, &tLocal2);
        sub_0000000144E6A8A0(&tLocal2);
        sub_0000000144B4B170(&tLocal1);
    }
    Object_144A77A70_1* pLocal8 = pArg1;
    sub_0000000144A6A020(pLocal8, pArg2);
}
