// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct AutoMapCentersSetting_140097F30;
struct Object_14044F180;
struct Object_1404514C0;
struct sub_0000000149D43040_Static;
struct Object_1404514C0
{
    void* _unk0x00[5];
};
struct sub_0000000149D43040_Static
{
    ~sub_0000000149D43040_Static();   // 0x00000001404462C0
    sub_0000000149D43040_Static(void*, void*);   // 0x00000001404555D0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    void* _unk0x00[25];
};

bool sub_0000000140411620();   // 0x0000000140411620
int sub_00000001404121A0(int);   // 0x00000001404121A0
void sub_000000014044F180(Object_14044F180*, void*);   // 0x000000014044F180
void* sub_0000000140457D30(void*, void*);   // 0x0000000140457D30
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40

// 0x00000001404514C0
AutoMapCentersSetting_140097F30* sub_00000001404514C0()
{
    static sub_0000000149D43040_Static s_t149D43040((void*)"AutoMap Centers", (void*)sub_00000001404121A0);
    Object_1404514C0 tLocal1;
    Object_1404514C0* pLocal2 = &tLocal1;
    sub_000000014044F180((Object_14044F180*)(&s_t149D43040), sub_0000000140457D30(pLocal2, (void*)sub_0000000140411620));
    sub_0000000142A47C40(&s_t149D43040, 1);
    return (AutoMapCentersSetting_140097F30*)(&s_t149D43040);
}
