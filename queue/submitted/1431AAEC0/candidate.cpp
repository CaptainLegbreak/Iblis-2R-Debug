// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431AAEC0;
struct Object_1431AAEC0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
    unsigned char nA0;                  // 0xA0
};

namespace Material { 
void Create(void*, void*, void*, void*);   // 0x000000014315E0B0
}

// 0x00000001431AAEC0
bool sub_00000001431AAEC0(Object_1431AAEC0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1->p00;
    Material::Create(pLocal1, (void*)"PopcornLiquid", &pArg1->n08, &pArg1->nA0);
    return true;
}
