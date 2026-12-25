// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14044F180;
struct Object_1404512F0;
struct sub_0000000149D42CC0_Static;
struct Object_1404512F0
{
    void* _unk0x00[5];
};
struct sub_0000000149D42CC0_Static
{
    ~sub_0000000149D42CC0_Static();   // 0x00000001404462C0
    sub_0000000149D42CC0_Static(void*, void*);   // 0x0000000140457C30
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    void* _unk0x00[25];
};

bool sub_0000000140411620();   // 0x0000000140411620
int sub_0000000140412200(int);   // 0x0000000140412200
void sub_000000014044F180(Object_14044F180*, void*);   // 0x000000014044F180
void* sub_0000000140457D30(void*, void*);   // 0x0000000140457D30
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40
void sub_0000000142A47CA0(void*, int, int);   // 0x0000000142A47CA0
// iblis: differs called as a free function here, defined as a member

// 0x00000001404512F0
void* sub_00000001404512F0()
{
    static sub_0000000149D42CC0_Static s_t149D42CC0((void*)"AutoMapFade", (void*)sub_0000000140412200);
    Object_1404512F0 tLocal1;
    Object_1404512F0* pLocal2 = &tLocal1;
    sub_000000014044F180((Object_14044F180*)(&s_t149D42CC0), sub_0000000140457D30(pLocal2, (void*)sub_0000000140411620));
    sub_0000000142A47C40(&s_t149D42CC0, 0);
    sub_0000000142A47CA0(&s_t149D42CC0, 0, 3);
    return &s_t149D42CC0;
}
