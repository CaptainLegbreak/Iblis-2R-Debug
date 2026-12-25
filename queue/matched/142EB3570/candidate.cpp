// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB3570;
struct Object_142EB3570
{
    void* _unk0x00[3];
};

void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_0000000142EB0840(void*);   // 0x0000000142EB0840
void* sub_0000000142EB39D0(void*, void*);   // 0x0000000142EB39D0
void sub_0000000142EB43A0(void*, void*);   // 0x0000000142EB43A0

// 0x0000000142EB3570
void sub_0000000142EB3570(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_142EB3570 tLocal2;
    sub_0000000142EB43A0(pLocal1, sub_0000000142EB39D0(&tLocal2, sub_0000000142EB0840(pArg2)));
    sub_0000000141066AE0(&tLocal2);
}
