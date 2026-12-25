// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142AA64A0;
struct Object_142FF98E0;
struct Object_142FF98E0_1;
struct Object_142FF98E0_2;
struct Object_143071340;
struct Object_142FF98E0_2
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_142FF98E0_1
{
    void* _unk0x00[2];
};
struct Object_142FF98E0
{
    unsigned char n00;                      // 0x00
};
struct Object_142AA64A0
{
    unsigned char n00;                      // 0x00
};
struct Object_143071340
{
    unsigned char sub_0000000143071340(Buffer*);   // 0x0000000143071340
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
bool sub_0000000142A5CAD0(void*, void*);   // 0x0000000142A5CAD0
void* sub_0000000142AA64A0(Object_142AA64A0*);   // 0x0000000142AA64A0
unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142FF8880(void*);   // 0x0000000142FF8880
void sub_0000000142FFA000(void*, void*, void*);   // 0x0000000142FFA000

// 0x0000000142FF98E0
void sub_0000000142FF98E0(Object_142FF98E0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000142AA64A0((Object_142AA64A0*)GetInstance());
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal3;
    sub_0000000142FFA000(pLocal1, &pLocal3, pLocal2);
    if (sub_0000000142A5CAD0(&pLocal3, nullptr))
    {
        if (nArg3 == 3)
        {
            unsigned char nLocal4 = 2;
            unsigned char nLocal5 = 3;
            void* pLocal6 = sub_000000014143DE40(&pLocal3);
            if (sub_00000001411194F0(pLocal6, 2, 3))
            {
                Object_142FF98E0_1 tLocal7;
                Object_143071340* pLocal8;
                Buffer* pLocal9;
                Object_142FF98E0_1* pLocal10;
                if ((pLocal8 = (Object_143071340*)(&((Object_142FF98E0_2*)sub_000000014143DE40(&pLocal3))->nD0), (pLocal9 = (Buffer*)(pLocal10 = &tLocal7, sub_000000014052F3F0(pLocal10, pArg2)), pLocal8->sub_0000000143071340(pLocal9))))
                    sub_0000000142FF8880(sub_000000014143DE40(&pLocal3));
                sub_000000014154FB30(sub_000000014143DE40(&pLocal3));
            }
        }
        else
            sub_000000014154FB30(sub_000000014143DE40(&pLocal3));
    }
    sub_00000001412C77D0(&pLocal3);
}
