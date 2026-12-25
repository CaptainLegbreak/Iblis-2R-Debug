// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14114AE30;
struct Object_14114AE30_1;
struct Object_14114AE30_2;
struct Object_14114AE30
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
};
struct Object_14114AE30_1
{
    long long _unk0x00[2];
};
struct Object_14114AE30_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014040E2D0(void*);   // 0x000000014040E2D0
int sub_00000001409D3120(void*);   // 0x00000001409D3120
int sub_00000001409F5AE0(void*);   // 0x00000001409F5AE0
void* sub_0000000140A49B30(void*, void*, void*);   // 0x0000000140A49B30
void sub_000000014114B070(void*, void*, void*, void*, unsigned char);   // 0x000000014114B070
void sub_000000014114B280(void*, void*, void*, int, int);   // 0x000000014114B280
// iblis: differs the caller passes 4 bytes
bool sub_00000001413841B0(void*);   // 0x00000001413841B0
void* sub_00000001413847B0(void*);   // 0x00000001413847B0

// 0x000000014114AE30
void sub_000000014114AE30(void* pArg1, void* pArg2, Object_14114AE30* pArg3, int nArg4, void* pArg5)
{
    if (pArg3->n00 == 4 && (pArg3->n0C == 5 || pArg3->n0C == 3))
    {
        int nLocal1 = 0;
        int nLocal2 = 0;
        Object_14114AE30_1 tLocal3;
        sub_0000000140A49B30(&tLocal3, 0, pArg3);
        if (sub_00000001413841B0(&tLocal3))
        {
            nLocal1 = ((Object_14114AE30_2*)sub_00000001413847B0(&tLocal3))->n00;
            nLocal2 = ((Object_14114AE30_2*)sub_00000001413847B0(&tLocal3))->n04;
        }
        sub_000000014040E2D0(&tLocal3);
        sub_000000014114B280(pArg1, pArg2, pArg5, nLocal1, nLocal2);
        return;
    }
    if (!nArg4)
    {
        unsigned char nLocal4 = 1;
        if (sub_00000001409D3120(pArg3) && (void*)pArg3 != sub_000000014039CEC0(sub_0000000140367E00()))
        {
            nLocal4 = 0;
        }
        if (nLocal4 && sub_00000001409F5AE0(pArg3) != 108)
        {
            sub_000000014114B070(pArg1, pArg2, pArg3, pArg5, 6);
            sub_000000014114B070(pArg1, pArg2, pArg3, pArg5, 5);
            sub_000000014114B070(pArg1, pArg2, pArg3, pArg5, 7);
            sub_000000014114B070(pArg1, pArg2, pArg3, pArg5, 0);
            sub_000000014114B070(pArg1, pArg2, pArg3, pArg5, 1);
            sub_000000014114B070(pArg1, pArg2, pArg3, pArg5, 10);
        }
    }
}
