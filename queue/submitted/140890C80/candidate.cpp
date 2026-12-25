// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140890C80;
struct Object_140890C80_1;
struct Object_140890C80
{
    char _unk0x00[8];
};
struct Object_140890C80_1
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014054D320(void*, int, unsigned char, int, unsigned char);   // 0x000000014054D320
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
int sub_0000000140A43490(void*, void*, void*, int, int);   // 0x0000000140A43490
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x0000000140890C80
void sub_0000000140890C80(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = sub_0000000140A43D20((UNIT*)pArg2);
    int nLocal2 = -1;
    if (nLocal1 == 4)
    {
        Object_140890C80 tLocal3;
        sub_0000000140550C10(&tLocal3);
        if (sub_0000000140561840(&tLocal3))
        {
            nLocal2 = ((Object_140890C80_1*)sub_0000000140562960(&tLocal3))->n00;
        }
        sub_000000014055D6A0(&tLocal3);
    }
    int nLocal4;
    if (sub_0000000140A43490(UnitGetControl(sub_0000000140367E00()), pArg2, &nLocal4, 1, 0))
    {
        unsigned char nLocal5 = 1;
        sub_000000014054D320(pArg2, nLocal4, 1, nLocal2, nLocal1);
    }
}
