// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_141422BB0;
struct Object_141422BB0
{
    void* _unk0x00[3];
};

long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_00000001406DCD10(void*, int);   // 0x00000001406DCD10
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0

// 0x0000000141422BB0
bool sub_0000000141422BB0(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    Object_141422BB0 tLocal2;
    sub_000000014113DD30(pLocal1, &tLocal2, pArg2, 1, 0);
    void* pLocal3;
    int nLocal4;
    if (sub_000000014067AF70(&tLocal2) && (pLocal3 = sub_00000001416F73F0(sub_00000001416F7130()), (nLocal4 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal2)), sub_00000001406DCD10(pLocal3, nLocal4))))
    {
        bool bLocal5 = false;
        sub_0000000140679190(&tLocal2);
        return bLocal5;
    }
    bool bLocal6 = true;
    sub_0000000140679190(&tLocal2);
    return bLocal6;
}
