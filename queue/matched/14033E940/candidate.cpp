// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033E940;
struct Object_14033E940_1;
struct Object_14033E940
{
    unsigned char n00;                  // 0x00
};
struct Object_14033E940_1
{
    int n00;                            // 0x00
};

void* sub_00000001403381F0(void*);   // 0x00000001403381F0
namespace std { 
void _Load_barrier(int);   // 0x000000014033CF20
}

// 0x000000014033E940
int sub_000000014033E940(Object_14033E940* pArg1, int nArg2)
{
    Object_14033E940_1* pLocal1 = (Object_14033E940_1*)sub_00000001403381F0(&pArg1->n00);
    int nLocal2 = pLocal1->n00;
    std::_Load_barrier(nArg2);
    return nLocal2;
}
