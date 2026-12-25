// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_142995050;
struct Object_142A0C010;
struct Object_142A0C780;
struct Object_142A0D410;

struct Static_142A0C010
{
    Static_142A0C010();   // 0x0000000142A0C010
    ~Static_142A0C010();   // 0x0000000142A0C3B0
    void* _unk0x00[1];
};
extern int g_000000014AFBEF94;   // 0x000000014AFBEF94
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014294EC70(void*);   // 0x000000014294EC70
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
double sub_0000000142999EA0();   // 0x0000000142999EA0
int sub_0000000142999EC0();   // 0x0000000142999EC0
void sub_0000000142A0C780(Object_142A0C780*, void*, ...);   // 0x0000000142A0C780
void sub_0000000142A0D410(Object_142A0D410*, void*, void*);   // 0x0000000142A0D410

// 0x00000001429F6390
void sub_00000001429F6390(void* pArg1)
{
    static Static_142A0C010 s_t14AFBEE10;
    void* pLocal1;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 500.0f, 400.0f), 4);
    sub_0000000142991060((void*)"Example: Log", pArg1, 0);
    if (sub_000000014294EC70((void*)"[Debug] Add 5 entries"))
    {
        void* aLocal4[] = { (void*)"info", (void*)"warn", (void*)"error" };
        void* aLocal6[] = { (void*)"Bumfuzzled", (void*)"Cattywampus", (void*)"Snickersnee", (void*)"Abibliophobia", (void*)"Absquatulate", (void*)"Nincompoop", (void*)"Pauciloquent" };
        int nLocal2 = 0;
        for (; nLocal2 < 5; ++nLocal2)
        {
            void* pLocal3 = aLocal4[g_000000014AFBEF94 % 3];
            void* pLocal5 = aLocal6[g_000000014AFBEF94 % 7];
            double fLocal7 = sub_0000000142999EA0();
            int nLocal8 = sub_0000000142999EC0();
            sub_0000000142A0C780((Object_142A0C780*)(&s_t14AFBEE10), (void*)"[%05d] [%s] Hello, current time is %.1f, here's a word: '%s'\n", nLocal8, pLocal3, fLocal7, pLocal5);
            ++g_000000014AFBEF94;
        }
    }
    sub_0000000142994530();
    sub_0000000142A0D410((Object_142A0D410*)(&s_t14AFBEE10), (void*)"Example: Log", pArg1);
}
