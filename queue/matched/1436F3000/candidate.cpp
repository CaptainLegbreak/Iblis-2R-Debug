// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F3000;
struct Object_1436F3000_1;
struct Object_1436F3000_1
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                                // 0x14
};
struct Object_1436F3000
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001436F2F90(void*);   // 0x00000001436F2F90
void* sub_00000001436FAEB0(void*, void*);   // 0x00000001436FAEB0
void sub_00000001436FB500(void*, void*, unsigned char);   // 0x00000001436FB500
void* sub_00000001436FB5C0(void*, void*);   // 0x00000001436FB5C0
bool sub_00000001436FC610(void*, void*);   // 0x00000001436FC610
void* sub_00000001436FC7D0(void*, void*);   // 0x00000001436FC7D0
void* sub_00000001436FF690(void*);   // 0x00000001436FF690
bool sub_00000001436FF7F0(void*);   // 0x00000001436FF7F0
void* sub_00000001436FF880(void*);   // 0x00000001436FF880
void sub_00000001436FFE30(void*, void*);   // 0x00000001436FFE30
void* sub_00000001436FFFA0(void*);   // 0x00000001436FFFA0

// 0x00000001436F3000
void sub_00000001436F3000(void* pArg1)
{
    if (sub_00000001436FF7F0(pArg1))
        return;
    Object_1436F3000 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001436FF880(pArg1);
    void* pLocal5 = sub_00000001436FF690(pArg1);
    sub_00000001436FB500(pLocal5, pLocal4, nLocal3);
    void* pLocal6 = sub_00000001436FF880(pArg1);
    void* pLocal7 = sub_00000001436FF690(pArg1);
    void* pLocal8 = sub_00000001436FB5C0(pLocal7, pLocal6);
    sub_00000001436FFE30(pArg1, sub_00000001436FAEB0(sub_00000001436FF690(pArg1), pLocal8));
    for (long long nLocal9 = 0; (unsigned long long)nLocal9 < (unsigned long long)((char*)sub_00000001436FFFA0(pArg1) - 1); ++nLocal9)
    {
        Object_1436F3000_1 tLocal10;
        tLocal10 = *(Object_1436F3000_1*)sub_00000001436FC7D0(pArg1, (void*)nLocal9);
        if (sub_00000001436F2F90(&tLocal10))
        {
            ++tLocal10.n14;
            if (sub_00000001436FC610(&tLocal10, sub_00000001436FC7D0(pArg1, (void*)(nLocal9 + 1))))
            {
                Object_1436F3000_1 tLocal11;
                tLocal11 = tLocal10;
                *(Object_1436F3000_1*)sub_00000001436FC7D0(pArg1, (void*)nLocal9) = tLocal11;
            }
        }
    }
    void* pLocal12 = sub_00000001436FF880(pArg1);
    void* pLocal13 = sub_00000001436FF690(pArg1);
    pLocal8 = sub_00000001436FB5C0(pLocal13, pLocal12);
    sub_00000001436FFE30(pArg1, sub_00000001436FAEB0(sub_00000001436FF690(pArg1), pLocal8));
}
