// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476AE0;
struct Object_141999890;
struct Object_141999910;
struct Object_141999A30_2;
struct Object_1419FA850;
struct Object_1419FA980;
struct Result_140335510;
struct Object_1404D3F90;
struct Object_1404D3F90_1;
struct Object_1404D3F90_2;
struct Object_1404D3F90_3;
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_140476AE0
{
    Object_140476AE0(void*);   // 0x0000000140476AE0
    Object_140476AE0(const Object_140476AE0&);
    int _unk0x00[5];
};
struct Object_1404D3F90
{
    void* p00;                          // 0x00
};
struct Object_1404D3F90_1
{
    Object_1404D3F90* p00;              // 0x00
    Object_1404D3F90_3* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_1404D3F90_2
{
    long long _unk0x00[98];
};
struct Object_1404D3F90_3
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000145C0A9B4[];   // 0x0000000145C0A9B4
extern void* g_000000014995DB60;   // 0x000000014995DB60
extern void* g_000000014995DB68;   // 0x000000014995DB68
extern char g_0000000149D5FC70[];   // 0x0000000149D5FC70
bool sub_0000000140336690();   // 0x0000000140336690
void* c_str(const Result_140335510&);   // 0x000000014033DC20
// iblis: differs an object made on the spot is handed on
int sub_0000000140340A90(void*);   // 0x0000000140340A90
int sub_00000001404D4890(void*);   // 0x00000001404D4890
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
Result_140335510 sub_0000000140F540B0();   // 0x0000000140F540B0
// iblis: differs it hands back a struct
void* sub_0000000141999910(Object_141999910*, void*, unsigned char);   // 0x0000000141999910
void* GetSaveFile(Object_141999A30_2*, void*, unsigned char);   // 0x0000000141999A30
void sub_0000000141999CF0(Object_141999890*, Object_140476AE0, unsigned char);   // 0x0000000141999CF0
// iblis: differs an object is passed by value
int sub_00000001419FA850(Object_1419FA850*, void*, unsigned int);   // 0x00000001419FA850
int sub_00000001419FA980(Object_1419FA980*, void*, unsigned int, long long);   // 0x00000001419FA980
bool sub_00000001419FADD0(void*);   // 0x00000001419FADD0

// 0x00000001404D3F90
bool sub_00000001404D3F90(Object_1404D3F90_1* pArg1, void* pArg2)
{
    Object_1404D3F90_2 tLocal1;
    sub_0000000140BCB050(&tLocal1, (void*)780, pArg1->p00->p00, !pArg1->p08->n00 && !sub_0000000140336690() ? c_str(sub_0000000140F540B0()) : 0, pArg1->p08->n00 ? g_000000014995DB60 : g_000000014995DB68);
    bool nLocal2 = !pArg1->p08->n00 && !sub_0000000140336690();
    void* pLocal3 = sub_0000000141999910((Object_141999910*)pArg2, &tLocal1, (unsigned char)nLocal2);
    int nLocal4 = sub_00000001404D4890(pLocal3);
    sub_00000001419FA850((Object_1419FA850*)pLocal3, g_0000000145C0A9B4, 4);
    sub_00000001419FA980((Object_1419FA980*)pLocal3, g_0000000149D5FC70, 896, 4);
    sub_0000000141999CF0((Object_141999890*)pArg2, Object_140476AE0(pArg1->p10), nLocal4 == 1 ? true : false);
    if (!pArg1->p08->n00 && !sub_0000000140336690())
    {
        void* pLocal5 = g_000000014995DB68;
        void* pLocal6 = pArg1->p00->p00;
        void* pLocal7 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal1);
        sub_0000000140BCB050(&tLocal1, pLocal7, pLocal6, 0, pLocal5);
        void* pLocal8 = GetSaveFile((Object_141999A30_2*)pArg2, &tLocal1, 1);
        if (pLocal8)
        {
            return sub_00000001419FADD0(pLocal8);
        }
    }
}
