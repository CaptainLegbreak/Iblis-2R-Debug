// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14036DB00;
struct Object_14036DB00_1;
struct Object_14036DB00_2;
struct Object_14036DB00
{
    long long n00;                      // 0x00
};
struct Object_14036DB00_1
{
    long long n00;                      // 0x00
};
struct Object_14036DB00_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct Static_1403981F0
{
    Static_1403981F0();   // 0x00000001403981F0
    void* _unk0x00[1];
};
extern unsigned long long g_0000000149D2C5D0;   // 0x0000000149D2C5D0
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140372EB0();   // 0x0000000140372EB0
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403884A0(void*, void*);   // 0x00000001403884A0
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_000000014039A1D0(void*);   // 0x000000014039A1D0
bool sub_0000000140404390();   // 0x0000000140404390

// 0x000000014036DB00
void sub_000000014036DB00()
{
    static Static_1403981F0 s_t149D2C5C0;
    void* pLocal1 = sub_0000000140372EB0();
    if ((void*)g_0000000149D2C5D0 >= sub_000000014039A1D0(pLocal1))
    {
        return;
    }
    if (sub_0000000140404390())
    {
        void* pLocal2;
        *(long long*)&s_t149D2C5C0 = ((Object_14036DB00*)sub_00000001403981F0(&pLocal2))->n00;
        return;
    }
    void* pLocal4;
    void* pLocal3;
    sub_000000014037A720(&pLocal3, sub_00000001403981F0(&pLocal4), &s_t149D2C5C0);
    void* pLocal6;
    unsigned char nLocal7 = (long long)((void*)(sub_0000000140347B40(sub_0000000140381240(&pLocal6, &pLocal3)))) >= ((Object_14036DB00_1*)sub_00000001403884A0(pLocal1, (void*)g_0000000149D2C5D0))->n00 ? true : false;
    if (nLocal7)
    {
        void* pLocal8 = (void*)g_0000000149D2C5D0;
        ++g_0000000149D2C5D0;
        Object_14036DB00_2* pLocal9 = (Object_14036DB00_2*)sub_00000001403884A0(pLocal1, pLocal8);
        sub_000000014038C0B0(&pLocal9->n08);
        void* pLocal10;
        *(long long*)&s_t149D2C5C0 = ((Object_14036DB00*)sub_00000001403981F0(&pLocal10))->n00;
    }
}
