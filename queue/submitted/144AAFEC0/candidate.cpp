// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AAFEC0;
struct Object_144AAFEC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                  // 0x50
};

bool sub_0000000144AB2E10(void*);   // 0x0000000144AB2E10
void sub_0000000144AB3230(void*, int, void*);   // 0x0000000144AB3230

// 0x0000000144AAFEC0
int sub_0000000144AAFEC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144AAFEC0* pLocal1 = (Object_144AAFEC0*)pArg1;
    if (sub_0000000144AB2E10(&pLocal1->n00))
    {
        void* pLocal2 = pLocal1;
        sub_0000000144AB3230(pLocal2, 0, &pLocal1->n50);
    }
    return 0;
}
