// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record1403C3FE0Strc;
struct Object_140641F10;
struct Object_140641F10
{
    void* _unk0x00[4];
};

void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_0000000140641C90(void*, void*);   // 0x0000000140641C90
void* sub_0000000140643C20(void*, void*, void*, void*);   // 0x0000000140643C20
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140644E50(void*);   // 0x0000000140644E50
bool sub_0000000140646360(void*);   // 0x0000000140646360
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140641F10
bool sub_0000000140641F10(void* pArg1, D2Record1403C3FE0Strc* pArg2)
{
    bool bLocal1 = false;
    if (!sub_0000000140646360(pArg1) && !sub_0000000140641C90(pArg1, sub_0000000140479AF0(pArg2)))
    {
        void* pLocal2 = pArg1;
        void* pLocal3 = sub_0000000140644E50(pArg2);
        void* pLocal4 = sub_0000000140479AF0(pArg2);
        Object_140641F10 tLocal5;
        sub_0000000140643C20(pLocal2, &tLocal5, pLocal4, pLocal3);
        bLocal1 = true;
    }
    return bLocal1;
}
