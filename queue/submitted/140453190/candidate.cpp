// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404448D0;
struct Object_140456ED0;
struct Object_140466C10;
struct Object_140453190;
struct Object_140456ED0
{
    Object_140456ED0(unsigned char);   // 0x0000000140456ED0
    Object_140456ED0(const Object_140456ED0&);
    void* _unk0x00[6];
};
struct Object_140453190
{
    unsigned char n00;                  // 0x00
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140456ED0);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
    void* _unk0x00[1];
};
struct Object_142A47C40
{
    void sub_0000000142A47C40(int);   // 0x0000000142A47C40
    void* _unk0x00[1];
};
void sub_0000000140466C10(Object_140466C10*);   // 0x0000000140466C10

// 0x0000000140453190
void* sub_0000000140453190()
{
    Object_140453190 tLocal1 = {};
    static Static_1404448D0 s_t149D45F80((void*)"Offline Difficulty Scaling", Object_140456ED0(tLocal1.n00));
    ((Object_142A47CA0*)(&s_t149D45F80))->sub_0000000142A47CA0(1, 8);
    ((Object_142A47C40*)(&s_t149D45F80))->sub_0000000142A47C40(1);
    sub_0000000140466C10((Object_140466C10*)(&s_t149D45F80));
    return &s_t149D45F80;
}
