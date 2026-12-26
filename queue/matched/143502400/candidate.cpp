// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct LootFilterString;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140384160;
struct Object_14352C070;
struct Object_14352C070_1;
struct Object_143502400;
struct Object_143502400_1;
struct Object_143502400_2;
struct Object_143502400_3;
struct Object_143502400_4;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_143502400
{
    long long _unk0x00[24];
};
struct Object_143502400_1
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
};
struct Object_143502400_2
{
    void* _unk0x00[3];
    unsigned int n18;                   // 0x18
    int _unk0x1C;
    void* _unk0x20[5];
    int n48;                            // 0x48
    int _unk0x4C;
    void* _unk0x50[6];
};
struct Object_143502400_3
{
    void* _unk0x00[3];
};
struct Object_143502400_4
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* c_str(void*);   // 0x000000014033DC20
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001419B8230(void*);   // 0x00000001419B8230
int sub_00000001434DED90(int, int);   // 0x00000001434DED90
void* sub_00000001434DEE10(void*, Object_140384120);   // 0x00000001434DEE10
// iblis: differs an object is passed by value
void sub_0000000143502DF0(LootFilterString*);   // 0x0000000143502DF0
void* sub_0000000143503980(void*);   // 0x0000000143503980
void* sub_000000014351FFF0(void*, void*, void*, void*, void*);   // 0x000000014351FFF0
unsigned char sub_000000014352C070(Object_14352C070*, void*, Object_14352C070_1*, int);   // 0x000000014352C070
void* tactResultString(unsigned char);   // 0x0000000143533950
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct Class_143502400_0
{
    Class_143502400_0(void*);   // 0x0000000140426320
    ~Class_143502400_0();   // 0x0000000140366EE0
    long long _unk0x00[24];
};

// 0x0000000143502400
void* sub_0000000143502400(Object_143502400_1* pArg1, void* pArg2)
{
    Class_143502400_0 tLocal4(sub_00000001419B8230(pArg1));
    sub_00000001434DEE10((Object_143502400*)&tLocal4, Object_140384120((Object_140384120_1*)pArg2));
    sub_0000000143502DF0((LootFilterString*)((Object_143502400*)&tLocal4));
    Object_143502400_2 tLocal6;
    E8 nLocal5 = (E8)sub_000000014352C070((Object_14352C070*)pArg1->p88, c_str((Object_143502400*)&tLocal4), (Object_14352C070_1*)(&tLocal6), sub_00000001434DED90(1, 2));
    if (nLocal5 != E8())
    {
        if (true)
        {
            LogWrite("ArchiveTact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ArchiveTact.cpp", 80, "Failed to get metadata for: %s | Error (%u): %s", c_str((Object_143502400*)&tLocal4), (unsigned char)nLocal5, tactResultString((unsigned char)nLocal5));
        }
        return 0;
    }
    if (tLocal6.n48 != 2)
    {
        if (true)
        {
            LogWrite("ArchiveTact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ArchiveTact.cpp", 87, "Failed to open file: %s | Error residency mismatch (%u)", c_str((Object_143502400*)&tLocal4), tLocal6.n48);
        }
        return 0;
    }
    void* pLocal8 = sub_0000000143503980(&pArg1->n90);
    void* pLocal9 = sub_0000000140335550((void*)336, pLocal8);
    Object_143502400_3 tLocal11;
    void* pLocal10 = &tLocal11;
    return sub_000000014351FFF0(pLocal9, pArg1->p88, from_c_str((Object_140384160*)pLocal10, c_str((Object_143502400*)&tLocal4)), &((Object_143502400_4*)((unsigned long long)tLocal6.n18))->n00, pArg1);
}
