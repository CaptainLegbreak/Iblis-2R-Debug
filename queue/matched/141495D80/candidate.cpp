// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141495D80;
struct Object_141499710;
struct Object_141499830;
struct Object_141499830_2;
struct Object_141495D80
{
    void* _unk0x00[2];
};
struct Object_141499830_2
{
    char _unk0x00[0x90];
};

void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void* sub_0000000141019440(void*, int);   // 0x0000000141019440
void* sub_000000014105EB50(void*, int);   // 0x000000014105EB50
float sub_0000000141061040(void*);   // 0x0000000141061040
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014106F4C0(void*);   // 0x000000014106F4C0
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
bool sub_000000014119CCF0(void*, void*);   // 0x000000014119CCF0
bool sub_00000001413841D0(void*);   // 0x00000001413841D0
void sub_0000000141443970(void*, void*, unsigned char, float);   // 0x0000000141443970
unsigned char sub_0000000141499710(Object_141499710*, unsigned int, float*);   // 0x0000000141499710
unsigned char sub_0000000141499830(Object_141499830*, unsigned int, Object_141499830_2*);   // 0x0000000141499830
void sub_000000014149C480(void*, unsigned char);   // 0x000000014149C480
void* sub_000000014149D060(void*, void*);   // 0x000000014149D060
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141495D80
void sub_0000000141495D80(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal2 = pArg1;
    Object_141495D80 tLocal3;
    sub_000000014149D060(pLocal2, &tLocal3);
    if (sub_0000000141133560(pLocal1, nArg2) && sub_00000001413841D0(&tLocal3))
    {
        void* pLocal4 = sub_0000000141019440(pLocal1, nArg2);
        if (pLocal4)
        {
            Object_141499830_2 tLocal5;
            sub_0000000141061040(&tLocal5);
            Object_141499830* pLocal6 = (Object_141499830*)sub_00000001406E6670(&tLocal3);
            Object_141499710* pLocal7;
            float fLocal8;
            if (sub_0000000141499830(pLocal6, 0, &tLocal5) && (pLocal7 = (Object_141499710*)sub_00000001406E6670(&tLocal3), sub_0000000141499710(pLocal7, 2, &fLocal8)))
            {
                void* pLocal9 = sub_000000014105EB50(pLocal1, nArg2);
                if (pLocal9 && sub_000000014119CCF0(sub_000000014106F4C0(pLocal9), &tLocal5))
                    sub_000000014149C480(pLocal9, 1);
                sub_0000000141443970(pLocal4, &tLocal5, 0, fLocal8);
            }
        }
    }
    sub_0000000141066AE0(&tLocal3);
}
