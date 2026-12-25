// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_140397860;
struct Object_14036BEA0;
struct Object_14036BEA0_1;
struct Object_14036BEA0_2;
struct Object_14036BEA0_3;
struct Object_14036BEA0_4;
struct Object_14036BEA0
{
    void* _unk0x00[5];
};
struct Object_14036BEA0_1
{
    void* _unk0x00[4];
};
struct Object_14036BEA0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14036BEA0_3
{
    void* _unk0x00[5];
};
struct Object_14036BEA0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_0000000145B9C593[];   // 0x0000000145B9C593
extern char g_0000000145B9C596[];   // 0x0000000145B9C596
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
bool sub_0000000140369580();   // 0x0000000140369580
void sub_000000014036FF40(long long*, unsigned char);   // 0x000000014036FF40
void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
void sub_00000001403814D0(void*, char const*, ...);   // 0x00000001403814D0
void sub_0000000140386F10(void*);   // 0x0000000140386F10
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_0000000140390C30();   // 0x0000000140390C30
void* sub_0000000140396400(void*);   // 0x0000000140396400
void* sub_0000000140397860(Object_140397860*);   // 0x0000000140397860
bool sub_0000000140397E70(void*);   // 0x0000000140397E70
void* sub_000000014039A4B0(void*);   // 0x000000014039A4B0
void* DesecrateGetWarnings(void*);   // 0x0000000140A0DDB0
void sub_0000000140A0E290(int, int);   // 0x0000000140A0E290
void sub_0000000140B99BA0(int, int, void*);   // 0x0000000140B99BA0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// 0x000000014036BEA0
void sub_000000014036BEA0(void* pArg1)
{
    if (!sub_0000000140369580())
    {
        return;
    }
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    if (nLocal1 >= 255)
    {
        nLocal1 = 255;
    }
    unsigned char aLocal2[256];
    sub_00000001403810B0(aLocal2, pArg1, (void*)nLocal1);
    aLocal2[nLocal1] = 0;
    void* pLocal3 = strtok((char*)aLocal2, " =,");
    pLocal3 = strtok(0, " =,");
    if (!pLocal3)
    {
        Object_14036BEA0 tLocal4;
        unsigned char nLocal5;
        String_143E5C680(&tLocal4, g_0000000145B9C593, (unsigned long long)Allocator_143E5C680(&nLocal5));
        Object_14036BEA0_1 tLocal6;
        DesecrateGetWarnings(&tLocal6);
        if (sub_0000000140397E70(&tLocal6))
        {
            void* pLocal7 = sub_000000014039A4B0(&tLocal6);
            Object_14036BEA0_2* pLocal8 = (Object_14036BEA0_2*)sub_0000000140396400(pLocal7);
            void* pLocal9 = sub_0000000140397860((Object_140397860*)pLocal7);
            for (; pLocal8 != pLocal9; pLocal8 = (Object_14036BEA0_2*)(&pLocal8->n08))
            {
                Object_14036BEA0_4* pLocal10 = (Object_14036BEA0_4*)pLocal8;
                unsigned char nLocal12;
                Object_14036BEA0_3 tLocal11;
                String_143E5C680(&tLocal11, g_0000000145B9C596, (unsigned long long)Allocator_143E5C680(&nLocal12));
                sub_00000001403814D0(&tLocal11, "{%d:%d},", pLocal10->n00, pLocal10->n04);
                sub_000000014038C1A0(&tLocal4, (Object_14038C1A0*)(&tLocal11));
                FreeBuffer(*(Buffer*)(&tLocal11));
            }
            sub_0000000140362420(aLocal2, (void*)256, (void*)"Desecrate warnings (minutes): %s", c_str(&tLocal4));
            sub_0000000140B99BA0(0, 0, aLocal2);
        }
        sub_0000000140386F10(&tLocal6);
        FreeBuffer(*(Buffer*)(&tLocal4));
        return;
    }
    int nLocal13 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
    pLocal3 = strtok(0, " =,");
    int nLocal14 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
    if (nLocal13 <= 0 || nLocal14 < 0)
    {
        return;
    }
    sub_0000000140A0E290(nLocal13, nLocal14);
    long long nLocal15 = (long long)sub_0000000140390C30();
    unsigned char nLocal16 = 0;
    sub_000000014036FF40(&nLocal15, 0);
    if (!nLocal14)
    {
        sub_0000000140362420(aLocal2, (void*)256, (void*)"Removed desecrate warning. Minute(s): %d", nLocal13);
    }
    else
    {
        sub_0000000140362420(aLocal2, (void*)256, (void*)"Added desecrate warning: (minutes). Minute(s): %d, Tier: %d", nLocal13, nLocal14);
    }
    sub_0000000140B99BA0(0, 0, aLocal2);
}
