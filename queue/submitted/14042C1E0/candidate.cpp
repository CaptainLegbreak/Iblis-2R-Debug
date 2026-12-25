// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140434EB0_2;
struct SettingGroup;

struct Static_140434EB0
{
    Static_140434EB0(void*, void*);   // 0x0000000140434EB0
    ~Static_140434EB0();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
    void* _unk0x00[1];
};
void sub_00000001404E9A10(int);   // 0x00000001404E9A10
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014042C1E0
SettingGroup* sub_000000014042C1E0()
{
    static Static_140434EB0 s_t149D3EA70((void*)"Gamma", (void*)sub_00000001404E9A10);
    sub_0000000142A47C40(&s_t149D3EA70, 155);
    ((Object_142A47CA0*)(&s_t149D3EA70))->sub_0000000142A47CA0(55, 255);
    return (SettingGroup*)(&s_t149D3EA70);
}
