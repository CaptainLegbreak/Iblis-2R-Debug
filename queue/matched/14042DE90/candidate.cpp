// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140433E50;
struct Object_1404448D0;
struct Object_14044F230;
struct Object_14042DE90;
struct Object_14042DE90_1;
struct Object_14042DE90_2;
struct Object_140433E50
{
    Object_140433E50(unsigned char);   // 0x0000000140433E50
    Object_140433E50(const Object_140433E50&);
    void* _unk0x00[5];
};
struct Object_14042DE90
{
    unsigned char n00;                  // 0x00
};
struct Object_14042DE90_1
{
    void* _unk0x00[5];
};
struct Object_14042DE90_2
{
    void* _unk0x00[6];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140433E50);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Object_142A47F70
{
    int sub_0000000142A47F70();   // 0x0000000142A47F70
    void* _unk0x00[1];
};
struct Object_142A47C40
{
    void sub_0000000142A47C40(int);   // 0x0000000142A47C40
    void* _unk0x00[1];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
    void* _unk0x00[1];
};
struct Object_142A47DD0
{
    void sub_0000000142A47DD0(void*, void*);   // 0x0000000142A47DD0
    void* _unk0x00[1];
};
int sub_000000014042E2E0(int);   // 0x000000014042E2E0
int sub_000000014042E380(int);   // 0x000000014042E380
void* sub_00000001404317E0(void*, void*);   // 0x00000001404317E0
void* sub_0000000140444380(void*, void*);   // 0x0000000140444380
void sub_000000014044F230(Object_14044F230*, void*);   // 0x000000014044F230

// 0x000000014042DE90
void* sub_000000014042DE90()
{
    Object_14042DE90 tLocal1 = {};
    static Static_1404448D0 s_t149D40670((void*)"Framerate Target", Object_140433E50(tLocal1.n00));
    if (!((Object_142A47F70*)(&s_t149D40670))->sub_0000000142A47F70())
    {
        ((Object_142A47C40*)(&s_t149D40670))->sub_0000000142A47C40(0);
    }
    ((Object_142A47CA0*)(&s_t149D40670))->sub_0000000142A47CA0(0, 300);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    int nLocal4 = 100;
    sub_000000014044F230((Object_14044F230*)(&s_t149D40670), sub_0000000140444380(pLocal2, &nLocal4));
    Object_14042DE90_1 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = sub_00000001404317E0(pLocal5, (void*)sub_000000014042E380);
    Object_14042DE90_2 tLocal9;
    void* pLocal8 = &tLocal9;
    void* pLocal10 = sub_00000001404317E0(pLocal8, (void*)sub_000000014042E2E0);
    ((Object_142A47DD0*)(&s_t149D40670))->sub_0000000142A47DD0(pLocal10, pLocal7);
    return &s_t149D40670;
}
