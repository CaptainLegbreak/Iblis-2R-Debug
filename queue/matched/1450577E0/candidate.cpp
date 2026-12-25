// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1450577E0;
struct Object_1450577E0
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403C2980(void*);   // 0x00000001403C2980
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0

// 0x00000001450577E0
void* sub_00000001450577E0(void* pArg1, void* pArg2)
{
    Object_1450577E0 tLocal1;
    Array_14107D940(&tLocal1);
    Buffer tLocal2;
    void* pLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)".", (unsigned long long)sub_0000000140335370(&pLocal3));
    sub_00000001451257F0(pArg2, &tLocal1, &tLocal2);
    FreeBuffer(tLocal2);
    D2Value1414FAA90Strc(pArg1, sub_00000001403C2980(&tLocal1));
    sub_0000000140335530(&tLocal1);
    return pArg1;
}
