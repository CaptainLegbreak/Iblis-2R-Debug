// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C00DD0_1;
struct Object_142C6B520;
struct Object_142C6B520_1;
struct Object_142C6B520_2;
struct Object_142C6B520_3;
struct Object_142C6B520_4;
struct Object_142C6B520_5;
struct Object_142C6B520_5
{
    char _unk0x00[0x10];
};
struct Object_142C6B520_4
{
    char _unk0x00[0x40];
};
struct Object_142C6B520_3
{
    char _unk0x00[0x8];
};
struct Object_142C6B520_2
{
    char _unk0x00[0x10];
};
struct Object_142C6B520_1
{
    void* _unk0x00[2];
};
struct Object_142C6B520
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_142C00DD0_1
{
    char _unk0x00[0x40];
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_0000000142C00DD0(Object_142C00DD0_1*, void*, void*);   // 0x0000000142C00DD0
void* sub_0000000142C3E7A0(void*, void*, int);   // 0x0000000142C3E7A0
void* sub_0000000142C401A0(void*);   // 0x0000000142C401A0
void* sub_0000000142C40410(void*);   // 0x0000000142C40410
void* sub_0000000142C40690(void*);   // 0x0000000142C40690
void* sub_0000000142C763F0(void*, void*, void*);   // 0x0000000142C763F0
bool sub_0000000142CA8740(void*);   // 0x0000000142CA8740

// 0x0000000142C6B520
void sub_0000000142C6B520(Object_142C6B520* pArg1, void* pArg2)
{
    if (sub_0000000142CA8740(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_0000000142C401A0(&pArg1->n00);
        Object_142C6B520_1 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_142C6B520_2 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            void* pLocal6;
            int nLocal7;
            int nLocal8;
            if ((0 || (pLocal6 = *(void**)sub_0000000142C40410(&pArg1->n00), (nLocal8 = nLocal4, sub_000000014068A150(pLocal6, nLocal8)))) && 0 != 1 && !(pLocal5 = *(void**)sub_0000000142C40690(&pArg1->n10), (nLocal7 = nLocal4, sub_000000014068A150(pLocal5, nLocal7))))
            {
                Object_142C6B520_3 tLocal9;
                void* pLocal10 = sub_0000000142C3E7A0(pArg1, &tLocal9, nLocal4);
                int nLocal11;
                void* pLocal12 = sub_00000001406DD590(&nLocal11, &nLocal4);
                Object_142C6B520_4 tLocal13;
                Object_142C00DD0_1 tLocal14;
                Object_142C6B520_5 tLocal15;
                tLocal13 = *(Object_142C6B520_4*)sub_0000000142C00DD0(&tLocal14, &pArg2, sub_0000000142C763F0(&tLocal15, pLocal12, pLocal10));
            }
        }
    }
}
