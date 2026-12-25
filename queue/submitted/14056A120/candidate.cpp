// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1405735B0;
struct Object_140ADBD30;
struct Object_1439BA750;
struct UNIT;
struct Object_14056A120;
struct Object_14056A120_1;
struct Object_14056A120_2;
struct Object_14056A120
{
    char _unk0x00[0x2D8];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x127];
    unsigned char n400;                 // 0x400
};
struct Object_14056A120_1
{
    long long _unk0x00[12];
};
struct Object_14056A120_2
{
    void* _unk0x00[4];
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001405712D0(void*, void*, void*, void*, void*);   // 0x00000001405712D0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
bool sub_00000001405735B0(Object_1405735B0*, int, int, int);   // 0x00000001405735B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs the caller takes 8 bytes
void* sub_0000000140A8D360(unsigned char, int);   // 0x0000000140A8D360
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
bool sub_0000000140B15CD0(void*, void*, int);   // 0x0000000140B15CD0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_0000000142997560(int);   // 0x0000000142997560
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x000000014056A120
void sub_000000014056A120(Object_14056A120* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n2D8;
    sub_00000001439BA440(pLocal1, 1);
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 16))
    {
        sub_000000014294E2D0((void*)"Minion");
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 0x400))
    {
        sub_000000014294E2D0((void*)"Herald Minion");
    }
    if (sub_0000000140ADBD30(0, (UNIT*)pArg2))
    {
        sub_000000014294E2D0((void*)"Boss");
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 4))
    {
        sub_000000014294E2D0((void*)"Champion");
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 8))
    {
        sub_000000014294E2D0((void*)"Unique");
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 2))
    {
        sub_000000014294E2D0((void*)"Super Unique");
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 512))
    {
        sub_000000014294E2D0((void*)"Herald");
    }
    sub_000000014294DFB0();
    void* pLocal2 = sub_0000000140A80730(pArg2);
    if (pLocal2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 9; ++nLocal3)
        {
            if (((unsigned char*)pLocal2)[nLocal3])
            {
                Object_14056A120_1 tLocal4;
                sub_00000001405715E0(&tLocal4);
                void* pLocal5 = sub_0000000140A8D360(pArg1->n400, ((unsigned char*)pLocal2)[nLocal3]);
                if (bcIsStrNullOrEmpty((char*)pLocal5))
                {
                    pLocal5 = (void*)"???";
                }
                sub_00000001404109E0(&tLocal4, (void*)"%s (%d)", pLocal5, ((unsigned char*)pLocal2)[nLocal3]);
                void* pLocal6 = &pArg1->n2D8;
                if (sub_00000001439BA750((Object_1439BA750*)pLocal6, c_str(&tLocal4)))
                {
                    sub_000000014294E2D0((void*)"%s", c_str(&tLocal4));
                }
                ((Array_140572060*)(&tLocal4))->Array_140572060::~Array_140572060();
            }
        }
    }
    if (pArg3)
    {
        unsigned char nLocal7 = (E8)sub_0000000140B15CD0(pArg3, (void*)"Party#HasParty", -1) != E8() ? true : false;
        if (nLocal7)
        {
            sub_000000014294DFB0();
            sub_000000014294E2D0((void*)"Party:");
            int nLocal8 = sub_0000000140B15E90(pArg3, (void*)"Party#BossID", -1);
            int nLocal9 = sub_0000000140B15E90(pArg3, (void*)"Party#BossClass", -1);
            int nLocal10 = (char)sub_0000000140B15CD0(pArg3, (void*)"Party#BossType", -1);
            unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_14056A120_2 tLocal12;
            sub_00000001405712D0(&tLocal12, &nLocal10, &nLocal8, pArg1, &nLocal11);
            sub_0000000142997410((void*)"Boss");
            sub_00000001405735B0((Object_1405735B0*)(&tLocal12), nLocal8, nLocal9, nLocal10);
            sub_00000001429975D0();
            int nLocal13 = sub_0000000140B15E90(pArg3, (void*)"Party#Count", -1);
            int nLocal14 = 1;
            for (; nLocal14 <= nLocal13; ++nLocal14)
            {
                sub_0000000142997560(nLocal14);
                int nLocal15 = sub_0000000140B15E90(pArg3, (void*)"Party#MemberID", nLocal14);
                int nLocal16 = sub_0000000140B15E90(pArg3, (void*)"Party#MemberClass", nLocal14);
                int nLocal17 = (char)sub_0000000140B15CD0(pArg3, (void*)"Party#MemberType", nLocal14);
                sub_00000001405735B0((Object_1405735B0*)(&tLocal12), nLocal15, nLocal16, nLocal17);
                sub_00000001429975D0();
            }
        }
    }
}
