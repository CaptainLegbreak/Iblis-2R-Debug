// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141447370_1;
struct Object_1414960A0;
struct Object_141499710;
struct Object_141499830;
struct Object_141499830_2;
struct Object_1414960A0
{
    void* _unk0x00[2];
};
struct Object_141499830_2
{
    char _unk0x00[0x90];
};

void* sub_00000001406E6670(void*);   // 0x00000001406E6670
float sub_0000000141061040(void*);   // 0x0000000141061040
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void* sub_000000014128E540(void*, int);   // 0x000000014128E540
bool sub_00000001413841D0(void*);   // 0x00000001413841D0
void sub_0000000141447370(Object_141447370_1*, void*, float);   // 0x0000000141447370
unsigned char sub_0000000141499710(Object_141499710*, unsigned int, float*);   // 0x0000000141499710
unsigned char sub_0000000141499830(Object_141499830*, unsigned int, Object_141499830_2*);   // 0x0000000141499830
void* sub_000000014149D060(void*, void*);   // 0x000000014149D060
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001414960A0
void sub_00000001414960A0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    void* pLocal2 = pArg1;
    Object_1414960A0 tLocal3;
    sub_000000014149D060(pLocal2, &tLocal3);
    if (sub_0000000141133560(pLocal1, nArg2) && sub_00000001413841D0(&tLocal3))
    {
        Object_141447370_1* pLocal4 = (Object_141447370_1*)sub_000000014128E540(pLocal1, nArg2);
        if (pLocal4)
        {
            Object_141499830_2 tLocal5;
            sub_0000000141061040(&tLocal5);
            Object_141499830* pLocal6 = (Object_141499830*)sub_00000001406E6670(&tLocal3);
            Object_141499710* pLocal7;
            float fLocal8;
            if (sub_0000000141499830(pLocal6, 0, &tLocal5) && (pLocal7 = (Object_141499710*)sub_00000001406E6670(&tLocal3), sub_0000000141499710(pLocal7, 3, &fLocal8)))
                sub_0000000141447370(pLocal4, &tLocal5, fLocal8);
        }
    }
    sub_0000000141066AE0(&tLocal3);
}
