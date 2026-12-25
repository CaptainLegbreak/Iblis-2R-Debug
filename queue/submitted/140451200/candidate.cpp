// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14044F180;
struct Object_140451200;
struct Setting_0000000140093760;
struct sub_0000000149D42B00_Static;
struct Object_140451200
{
    void* _unk0x00[5];
};
struct sub_0000000149D42B00_Static
{
    ~sub_0000000149D42B00_Static();   // 0x00000001404462C0
    sub_0000000149D42B00_Static(void*, void*);   // 0x0000000140457CB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    void* _unk0x00[25];
};

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140411620();   // 0x0000000140411620
void sub_0000000140412B10(int);   // 0x0000000140412B10
void sub_000000014044F180(Object_14044F180*, void*);   // 0x000000014044F180
void* sub_0000000140457D30(void*, void*);   // 0x0000000140457D30
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40
void sub_0000000142A47CA0(void*, int, int);   // 0x0000000142A47CA0
// iblis: differs called as a free function here, defined as a member

// 0x0000000140451200
Setting_0000000140093760* sub_0000000140451200()
{
    static sub_0000000149D42B00_Static s_t149D42B00((void*)"AutoMapMode", (void*)sub_0000000140412B10);
    Object_140451200 tLocal1;
    Object_140451200* pLocal2 = &tLocal1;
    sub_000000014044F180((Object_14044F180*)(&s_t149D42B00), sub_0000000140457D30(pLocal2, (void*)sub_0000000140411620));
    if (sub_0000000140336690())
        sub_0000000142A47C40(&s_t149D42B00, 2);
    else
        sub_0000000142A47C40(&s_t149D42B00, 0);
    sub_0000000142A47CA0(&s_t149D42B00, 0, 2);
    return (Setting_0000000140093760*)(&s_t149D42B00);
}
