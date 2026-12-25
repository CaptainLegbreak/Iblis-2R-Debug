// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Handler_1406013D0;
struct Owner_00000001413418C0;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001406B4530();   // 0x00000001406B4530
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
void* sub_0000000143F32960(void*);   // 0x0000000143F32960
bool sub_0000000143F32A50(void*);   // 0x0000000143F32A50

// 0x0000000143F2D4B0
void sub_0000000143F2D4B0(Owner_00000001413418C0* pArg1)
{
    Update(pArg1);
    if (!sub_0000000143F31BA0(&pArg1->n168))
        return;
    if (sub_0000000140336790())
    {
        if (!sub_0000000143F32A50(sub_0000000143F32960(sub_0000000143F31C10(&pArg1->n168))) && !pArg1->n170)
        {
            Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
            if (pLocal1)
            {
                StringView_1406013D0 tLocal2;
                unsigned char nLocal3;
                sub_00000001403353E0(&tLocal2, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LootFilterUndo")), (unsigned long long)sub_0000000140335370(&nLocal3));
                sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal2));
                FreeBuffer(*(Buffer*)(&tLocal2));
                pArg1->n170 = 1;
            }
            return;
        }
        if (sub_0000000143F32A50(sub_0000000143F32960(sub_0000000143F31C10(&pArg1->n168))) && pArg1->n170)
        {
            void* pLocal4 = sub_00000001406B4530();
            if (pLocal4)
            {
                sub_00000001415DE6A0(pLocal4, 1);
                pArg1->n170 = 0;
            }
        }
    }
}
