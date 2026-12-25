// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Setting_0000000140093760;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
Setting_0000000140093760* sub_000000014042C370();   // 0x000000014042C370
Setting_0000000140093760* sub_000000014042C450();   // 0x000000014042C450
Setting_0000000140093760* sub_000000014042C530();   // 0x000000014042C530
void sub_0000000143EDC4C0(void*);   // 0x0000000143EDC4C0
void* sub_0000000143EDE670(void*, sub_000000014035B680_Base, void*, void*);   // 0x0000000143EDE670
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000143F43720
void sub_0000000143F43720(void* pArg1)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"PaperWhiteNits", (unsigned long long)sub_0000000140335370(&nLocal2));
    Setting_0000000140093760* pLocal3 = sub_000000014042C370();
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetPaperWhiteNits", (void*)17), pLocal3, &tLocal1);
    FreeBuffer(tLocal1);
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"MaxLuminance", (unsigned long long)sub_0000000140335370(&nLocal5));
    Setting_0000000140093760* pLocal6 = sub_000000014042C450();
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetMaxLuminance", (void*)15), pLocal6, &tLocal4);
    FreeBuffer(tLocal4);
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)"HDRContrast", (unsigned long long)sub_0000000140335370(&nLocal8));
    Setting_0000000140093760* pLocal9 = sub_000000014042C530();
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetHDRContrast", (void*)14), pLocal9, &tLocal7);
    FreeBuffer(tLocal7);
    sub_0000000143EDC4C0(pArg1);
}
