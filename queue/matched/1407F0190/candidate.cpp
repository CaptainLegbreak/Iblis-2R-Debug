// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407F0190;
struct Object_1407F0190
{
    void* _unk0x00[36];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014036A8A0(void*);   // 0x000000014036A8A0
// iblis: differs its result is read at the size this caller uses
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void sub_0000000140BCA1E0(int);   // 0x0000000140BCA1E0

// 0x00000001407F0190
float sub_00000001407F0190(void* pArg1)
{
    sub_0000000140BCA1E0(1);
    Object_1407F0190 tLocal1;
    Object_1407F0190* pLocal2 = &tLocal1;
    int nLocal3;
    return sub_000000014036A8A0(sub_0000000140383FB0(pLocal2, (void*)"goto 3", sub_0000000140335370(&nLocal3)));
}
