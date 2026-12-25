// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B9CCC0;
struct Object_140B9CCC0
{
    char _unk0x00[0x42];
    unsigned char n42;                  // 0x42
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
extern "C" char* strcpy(char*, const char*);

// 0x0000000140B9CCC0
void GAME_GetObjectDescription(unsigned char nArg1, void* pArg2, int nArg3)
{
    Object_140B9CCC0* pLocal1 = 0;
    pLocal1 = (Object_140B9CCC0*)sub_0000000140A82780(nArg1, nArg3);
    if (pLocal1)
    {
        strcpy((char*)pArg2, (const char*)(&pLocal1->n42));
        return;
    }
    sub_0000000140367BA0(pArg2, (void*)"Object %d", nArg3);
}
