// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14038FF10;
struct Object_14069E5D0;
struct Object_1415B0380_1;
struct Object_141630830;
struct Object_141630830_1;
struct Object_141630830
{
    void* _unk0x00[2];
};
struct Object_141630830_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x15F];
    void* p168;                         // 0x168
    float f170;                         // 0x170
    char _unk0x174[0x44];
    int n1B8;                           // 0x1B8
};

extern char g_0000000145FB3A80[];   // 0x0000000145FB3A80
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void* GetPanel(void*);   // 0x000000014158F760
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
extern "C" unsigned long long strlen(const char*);

namespace BlockingPanel { void Draw(Object_141630830_1* pArg1); }
// 0x0000000141630830
void BlockingPanel::Draw(Object_141630830_1* pArg1)
{
    Object_141630830 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145FB3A80, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    void* pLocal4 = (void*)TIME_GetNanoseconds();
    void* pLocal5 = sub_000000014037A6E0(pLocal4, pArg1->p168);
    void* pLocal6 = (void*)((long long)pLocal5 / 0xF4240);
    if ((float)(long long)pLocal6 >= pArg1->f170 * 1000.0f)
    {
        unsigned char nLocal7;
        sub_00000001414188C0(&nLocal7, (void*)"BlockingPanel::Draw", sub_0000000140699950(pArg1));
        if (pArg1->n1B8 == 2)
        {
            void* pLocal8 = GetPanel((void*)"ConfirmationModal");
            if (pLocal8 && sub_000000014038FF10((Object_14038FF10*)pLocal8))
            {
                sub_0000000141418950(&nLocal7);
                sub_000000014033AAB0(&tLocal1);
                return;
            }
        }
        Draw_1415B0380((Object_1415B0380_1*)pArg1);
        sub_0000000141418950(&nLocal7);
    }
    sub_000000014033AAB0(&tLocal1);
}
