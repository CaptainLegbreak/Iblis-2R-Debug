// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
struct Object_142A2CB00;
struct Object_142A2CB00
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0

// 0x0000000142A2CB00
void* sub_0000000142A2CB00(int nArg1, unsigned short nArg2, void* pArg3)
{
    Object_142A2CB00* pLocal1 = (Object_142A2CB00*)pArg3;
    pLocal1->n00 = 2;
    pLocal1->n02 = htons(nArg2);
    pLocal1->n04 = nArg1;
    return sub_00000001403361E0(&pLocal1->n08, (void*)8);
}
