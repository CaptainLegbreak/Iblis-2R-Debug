// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct SettingGroup;
struct SettingGroupVector;
struct Object_1402BA640;
struct Object_1402BA640_1;
struct Object_1402BA640_2;
struct Object_1402BA640_1;
struct Object_1402BA640_4;
struct Object_1402BA640_5;
struct Object_1402BA640_6;
struct Object_1402BA640
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
};
struct Object_1402BA640_1
{
    void* _unk0x00[2];
};
struct Object_1402BA640_2
{
    Object_1402BA640_2() = default; Object_1402BA640_2(int);
    int _unk0x00[3];
};
struct Object_1402BA640_4
{
    void* _unk0x00[3];
};
struct Object_1402BA640_5
{
    long long _unk0x00[5];
};
struct Object_1402BA640_6
{
    void* p00;                          // 0x00
};

struct sub_000000014B79CF68_Static
{
    ~sub_000000014B79CF68_Static();   // 0x0000000140587B00
    void* _unk0x00[1];
};
extern void* g_0000000149DCD038;   // 0x0000000149DCD038
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
SettingGroup*const& sub_0000000140441D40(SettingGroupVector*, SettingGroup*const&);   // 0x0000000140441D40
void* sub_0000000140580A90(void*, void*);   // 0x0000000140580A90
void* sub_0000000140586D30(void*);   // 0x0000000140586D30
void* sub_0000000140587300(void*, void*, void*);   // 0x0000000140587300
void sub_0000000140587410(void*, void*, void*);   // 0x0000000140587410
SettingGroupVector* sub_0000000142A48810();   // 0x0000000142A48810

// 0x00000001402BA640
void sub_00000001402BA640()
{
    Object_1402BA640 tLocal1;
    tLocal1.p08 = sub_0000000142A48810();
    unsigned char nLocal3;
    void* pLocal2 = sub_0000000140586D30(&nLocal3);
    tLocal1.p10 = (void*)"sfx/cursor-ui_hd";
    tLocal1.p18 = (void*)"sfx/cursor-ui_sd";
    Object_1402BA640_2 tLocal4;
    *(Object_1402BA640_1*)(&tLocal1.n28) = *(Object_1402BA640_1*)sub_0000000140587300(&tLocal4, &tLocal1.p10, (char*)(&tLocal1.p10) + 16);
    Object_1402BA640_1 tLocal5;
    tLocal5 = *(Object_1402BA640_1*)(&tLocal1.n28);
    Object_1402BA640_4 tLocal6;
    sub_0000000140587410(&tLocal6, &tLocal5, pLocal2);
    unsigned char nLocal8;
    Object_1402BA640_5 tLocal7;
    String_143E5C680(&tLocal7, (void const*)"AdvancedUI", (unsigned long long)Allocator_143E5C680(&nLocal8));
    tLocal1.p00 = sub_0000000140580A90(&tLocal7, &tLocal6);
    g_0000000149DCD038 = ((Object_1402BA640_6*)&sub_0000000140441D40((SettingGroupVector*)tLocal1.p08, *(SettingGroup*const*)(&tLocal1)))->p00;
    FreeBuffer(*(Buffer*)(&tLocal7));
    ((sub_000000014B79CF68_Static*)(&tLocal6))->sub_000000014B79CF68_Static::~sub_000000014B79CF68_Static();
}
