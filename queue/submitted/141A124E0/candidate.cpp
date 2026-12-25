// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B7FE0_1;
struct Object_141A13C10;
struct Object_141A14B70;
struct Object_141A152B0;
struct Object_141A13C10
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
bool sub_0000000141A101E0(void*, void*);   // 0x0000000141A101E0
void* sub_0000000141A103E0(void*);   // 0x0000000141A103E0
void sub_0000000141A10920(void*);   // 0x0000000141A10920
void* sub_0000000141A10D20(void*);   // 0x0000000141A10D20
void* sub_0000000141A12E80(void*, void*);   // 0x0000000141A12E80
void* sub_0000000141A13C10(Object_141A13C10*, void*);   // 0x0000000141A13C10
void* sub_0000000141A13D90(void*, void*, void*);   // 0x0000000141A13D90
void* sub_0000000141A144C0(void*, void*, void*);   // 0x0000000141A144C0
int sub_0000000141A14B70(Object_141A14B70*);   // 0x0000000141A14B70
void* sub_0000000141A14CF0(void*);   // 0x0000000141A14CF0
int sub_0000000141A152B0(Object_141A152B0*);   // 0x0000000141A152B0

// 0x0000000141A124E0
int sub_0000000141A124E0(Object_141A13C10* pArg1, void* pArg2)
{
    int nLocal1 = 4;
    if (sub_0000000141A101E0(pArg2, nullptr))
    {
        nLocal1 = 10;
        sub_0000000141A152B0((Object_141A152B0*)sub_0000000141A10D20(pArg2));
        void* pLocal2 = sub_0000000141A14CF0(sub_0000000141A10D20(pArg2));
        if (!sub_00000001403975D0(pLocal2))
        {
            void* pLocal3;
            if (!(pLocal3 = sub_0000000141A12E80(pArg1, sub_000000014033DC20(pLocal2))))
            {
                Object_141A13C10* pLocal4 = pArg1;
                sub_0000000141A13C10(pLocal4, sub_0000000141A103E0(pArg2));
                void* pLocal5 = &pArg1->n18;
                void* pLocal6 = sub_00000001403B7FE0((Object_1403B7FE0_1*)(&pArg1->n18));
                void* pLocal7 = sub_00000001403B7FC0(&pArg1->n18);
                sub_0000000141A144C0(pLocal5, sub_0000000141A13D90(pLocal7, pLocal6, pLocal2), pLocal2);
                nLocal1 = 0;
            }
            else
                nLocal1 = 7;
        }
        if (nLocal1 != 0)
            sub_0000000141A14B70((Object_141A14B70*)sub_0000000141A10D20(pArg2));
    }
    int nLocal8 = nLocal1;
    sub_0000000141A10920(pArg2);
    return nLocal8;
}
