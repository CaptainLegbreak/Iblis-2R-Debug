// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct LootFilterString;
struct Object_140384120;
struct Object_140384120_1;
struct Object_143502870;
struct Object_143502870_1;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_143502870
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    char _unk0xC4[0x7C];
};
struct Object_143502870_1
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001419B8230(void*);   // 0x00000001419B8230
void* sub_00000001434DEE10(void*, Object_140384120);   // 0x00000001434DEE10
// iblis: differs an object is passed by value
void sub_0000000143502DF0(LootFilterString*);   // 0x0000000143502DF0
bool sub_000000014352C070(void*, void*, void*, int);   // 0x000000014352C070
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* tactResultString(unsigned char);   // 0x0000000143533950
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct Class_143502870_0
{
    Class_143502870_0(void*);   // 0x0000000140426320
    ~Class_143502870_0();   // 0x0000000140366EE0
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    char _unk0xC4[0x7C];
};

// 0x0000000143502870
int sub_0000000143502870(Object_143502870_1* pArg1, void* pArg2)
{
    Class_143502870_0 tLocal4(sub_00000001419B8230(pArg1));
    sub_00000001434DEE10((Object_143502870*)&tLocal4, Object_140384120((Object_140384120_1*)pArg2));
    sub_0000000143502DF0((LootFilterString*)((Object_143502870*)&tLocal4));
    int nLocal5 = 1;
    E8 nLocal6 = (E8)(unsigned char)sub_000000014352C070(pArg1->p88, c_str((Object_143502870*)&tLocal4), &tLocal4.nC0, nLocal5);
    if (nLocal6 != E8())
    {
        if (nLocal6 != (E8)6 && true)
        {
            LogWrite("ArchiveTact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ArchiveTact.cpp", 157, "Failed to get metadata for: %s | Error (%u): %s", c_str((Object_143502870*)&tLocal4), (unsigned char)nLocal6, tactResultString((unsigned char)nLocal6));
        }
        return 0;
    }
    bool nLocal8 = tLocal4.nC0 != 0;
    unsigned char nLocal9 = 1;
    if (nLocal8 && nLocal9)
    {
        return 1;
    }
    return 0;
}
