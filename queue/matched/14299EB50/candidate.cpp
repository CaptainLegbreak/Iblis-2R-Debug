// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299EB50;
struct Object_14299EB50
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x000000014299EB50
void* sub_000000014299EB50(void* pArg1)
{
    Object_14299EB50* pLocal1 = (Object_14299EB50*)strlen((const char*)pArg1);
    void* pLocal2 = sub_000000014299C2E0(&pLocal1->n01);
    return memcpy(pLocal2, pArg1, (unsigned long long)(&pLocal1->n01));
}
