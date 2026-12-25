// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033EA80;
struct Object_14033EA80_1;
struct Object_14033EA80
{
    unsigned char n00;                  // 0x00
};
struct Object_14033EA80_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403381D0(void*);   // 0x00000001403381D0
namespace std { 
void _Load_barrier(int);   // 0x000000014033CF20
}

// 0x000000014033EA80
bool sub_000000014033EA80(Object_14033EA80* pArg1, int nArg2)
{
    Object_14033EA80_1* pLocal1 = (Object_14033EA80_1*)sub_00000001403381D0(&pArg1->n00);
    unsigned char nLocal2 = pLocal1->n00;
    std::_Load_barrier(nArg2);
    return *(bool*)&nLocal2;
}
