// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class S8 : signed char {};
struct Object_142EA80E0;
struct Object_142F68A90;
struct Object_142E88DF0;
struct Object_142E88DF0_1;
struct Object_142E88DF0_2;
struct Object_142E88DF0
{
    void* p00;                          // 0x00
};
struct Object_142E88DF0_1
{
    char n00;                           // 0x00
};
struct Object_142E88DF0_2
{
    unsigned char n00;                  // 0x00
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void sub_00000001413AB830(int, void*, unsigned char);   // 0x00000001413AB830
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0
void* sub_0000000142E79F10(void*);   // 0x0000000142E79F10
void* sub_0000000142E7DD60(void*);   // 0x0000000142E7DD60
void* sub_0000000142E7DD90(void*);   // 0x0000000142E7DD90
void* sub_0000000142E88F70(void*, void*, unsigned char, unsigned char);   // 0x0000000142E88F70
void sub_0000000142EA7FC0(int, void*, unsigned char);   // 0x0000000142EA7FC0
void sub_0000000142EA80E0(Object_142EA80E0*, unsigned char);   // 0x0000000142EA80E0
void sub_0000000142F68A90(Object_142F68A90*, unsigned char);   // 0x0000000142F68A90

// 0x0000000142E88DF0
void sub_0000000142E88DF0(Object_142E88DF0* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    int nLocal2;
    sub_0000000142E88F70(&nLocal2, c_str(sub_0000000141119B50(sub_000000014110FCC0(sub_0000000141119BC0(pArg1->p00)))), nArg3, nArg4);
    Object_142E88DF0_2* pLocal3 = (Object_142E88DF0_2*)sub_0000000142E7DD90(sub_0000000142E79F10(&nLocal2));
    Object_142E88DF0_1* pLocal4 = (Object_142E88DF0_1*)sub_0000000142E7DD60(sub_0000000142E79F10(&nLocal2));
    char nLocal5 = (char)sub_0000000142E74BD0();
    if (*(S8*)&pLocal4->n00 > *(S8*)&nLocal5)
    {
        sub_00000001413AB830(nArg2, pLocal1, 1);
    }
    else
    {
        sub_0000000142EA7FC0(nArg2, pLocal1, 1);
    }
    void* pLocal6 = pArg1->p00;
    sub_0000000142F68A90((Object_142F68A90*)pLocal6, pLocal3->n00);
    void* pLocal7 = pArg1->p00;
    sub_0000000142EA80E0((Object_142EA80E0*)pLocal7, nArg4);
}
