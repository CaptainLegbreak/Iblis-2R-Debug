// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140571D30;
struct UNIT;
struct Object_14065E6A0;
struct alignas(8) Object_14065E6A0
{
    void* _unk0x00[65];
};

struct Static_140571D30
{
    Static_140571D30();   // 0x0000000140571D30
    ~Static_140571D30();   // 0x00000001405723A0
    void* _unk0x00[1];
};
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140669530(void*, void*);   // 0x0000000140669530
void* sub_0000000140673460(unsigned char*, unsigned char*);   // 0x0000000140673460
void sub_0000000140916ED0(UNIT*, void*);   // 0x0000000140916ED0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440

// 0x000000014065E6A0
void sub_000000014065E6A0()
{
    static Static_140571D30 s_t149E88EE0;
    sub_00000001439BA440(&s_t149E88EE0, 1);
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal1)
    {
        return;
    }
    sub_000000014295CBA0(2, 0, 1);
    Object_14065E6A0 tLocal3;
    void* pLocal2 = &tLocal3;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pLocal1);
    unsigned char nLocal5;
    sub_0000000140916ED0((UNIT*)pLocal1, sub_0000000140669530(pLocal2, sub_0000000140673460(&nLocal5, &nLocal4)));
    sub_000000014295CBA0(1, 0, 1);
}
