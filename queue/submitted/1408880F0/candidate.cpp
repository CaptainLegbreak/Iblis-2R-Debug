// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408880F0;
struct Object_1408880F0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void* _Calculate_growth_140888150(void*, void*, void*);   // 0x0000000140888150
// iblis: differs a member of the C++ library whose name can't be written here
void* max_size_14088B520(void*);   // 0x000000014088B520
// iblis: differs a member of the C++ library whose name can't be written here

// 0x00000001408880F0
void* sub_00000001408880F0(Object_1408880F0* pArg1, void* pArg2)
{
    void* pLocal1 = max_size_14088B520(pArg1);
    void* pLocal2 = pArg1->p20;
    return _Calculate_growth_140888150(pArg2, pLocal2, pLocal1);
}
