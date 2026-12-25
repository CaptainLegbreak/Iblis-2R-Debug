// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE8E30;
struct Object_143177180;
struct Object_1431723F0;
struct Object_1431723F0_1;
struct Object_1431723F0_2;
struct Object_1431723F0_3;
struct Object_1431723F0
{
    void* _unk0x00[2];
};
struct Object_1431723F0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_1431723F0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1431723F0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000147F181D0[];   // 0x0000000147F181D0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014214AF60(void*);   // 0x000000014214AF60
void sub_0000000142DE32E0(void*);   // 0x0000000142DE32E0
void* sub_0000000142DE8E30(Object_142DE8E30*);   // 0x0000000142DE8E30
int sub_0000000142DF6FB0(void*);   // 0x0000000142DF6FB0
void* sub_0000000143165FE0(void*, int);   // 0x0000000143165FE0
void sub_0000000143174930(void*, void*, void*);   // 0x0000000143174930
void sub_0000000143175F30(void*);   // 0x0000000143175F30
void* sub_0000000143177180(Object_143177180*, void*);   // 0x0000000143177180
void* sub_0000000143178050(void*);   // 0x0000000143178050
void* sub_0000000143178FC0(void*, int);   // 0x0000000143178FC0
bool sub_000000014317E970(void*, void*);   // 0x000000014317E970

namespace PopcornDrawPolicy {
// 0x00000001431723F0
unsigned char EmitDrawCall(void* pArg1, void* pArg2, Object_1431723F0_2* pArg3, void* pArg4)
{
    Object_1431723F0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147F181D0, 1);
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_0000000143165FE0((void*)104, 8);
    if (pLocal3)
    {
        void* pLocal4 = pArg4;
        Object_1431723F0_1 tLocal5;
        tLocal5.p00 = pArg1;
        void* pLocal6 = (void*)sub_0000000143175F30;
        void* pLocal7 = sub_0000000140335550((void*)104, pLocal3);
        sub_0000000143174930(&tLocal5.n08, sub_0000000143178050(pLocal7), &pLocal6);
        Object_1431723F0_3* pLocal8 = (Object_1431723F0_3*)sub_0000000143177180((Object_143177180*)pLocal4, &tLocal5);
        sub_0000000142DE32E0(&tLocal5);
        unsigned int nLocal9 = 0;
        for (; nLocal9 < (unsigned int)sub_0000000142DF6FB0(&pArg3->n58); ++nLocal9)
        {
            void* pLocal10 = sub_0000000142DE8E30((Object_142DE8E30*)(&pLocal8->n08));
            void* pLocal11 = &pArg3->n58;
            void* pLocal12 = sub_000000014214AF60(sub_0000000143178FC0(pLocal11, nLocal9));
            if (!sub_000000014317E970(pLocal10, &pLocal12))
            {
                break;
            }
        }
        nLocal2 = 1;
    }
    unsigned char nLocal13 = nLocal2;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal13;
}
}
