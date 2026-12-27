// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1437E8540;
struct Object_1437E8540_1;
struct Object_1437E8540
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1437E8540_1
{
    unsigned char n00;                  // 0x00
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" int isprint(int);

// 0x00000001437E8540
void sub_00000001437E8540(void* pArg1, void* pArg2, Object_1437E8540* pArg3, unsigned int nArg4, int nArg5, int nArg6, int nArg7)
{
    unsigned int nLocal1 = nArg4 / 16;
    unsigned int nLocal2 = (unsigned int)((unsigned long long)pArg3 % 16);
    unsigned int nLocal3 = 0;
    if (nArg5 && nLocal2)
    {
        pArg3 = (Object_1437E8540*)((char*)pArg3 - (unsigned long long)nLocal2);
        ++nLocal1;
        nLocal3 = nLocal2;
    }
    if (nArg6)
    {
        unsigned char aLocal4[87];
        memset(aLocal4, 32, 87);
        aLocal4[86] = 0;
        memcpy(aLocal4, (const void*)"* = addr", 8);
        void* pLocal5 = aLocal4 + 18;
        int nLocal6 = nLocal3 * 3;
        pLocal5 = &((char*)pLocal5)[nLocal6 + nLocal3 / 4];
        ((unsigned char*)pLocal5)[0] = 42;
        ((unsigned char*)pLocal5)[1] = 42;
        pLocal5 = aLocal4 + 70;
        pLocal5 = &((char*)pLocal5)[nLocal3];
        ((unsigned char*)pLocal5)[0] = 42;
        ((void (*)(void*, void*, void*))pArg1)(pArg2, (void*)"%s", aLocal4);
    }
    for (; nLocal1 > 0; --nLocal1)
    {
        char aLocal8[96];
        void* pLocal7 = aLocal8;
        pLocal7 = &((char*)pLocal7)[(unsigned int)SStrPrintf((char*)pLocal7, 87 - (long long)((char*)pLocal7 - (char*)aLocal8), "%p: ", pArg3)];
        unsigned char aLocal9[24];
        __try
        {
            memcpy(aLocal9, pArg3, 16);
        }
        __except (1)
        {
            SStrCopySafe(pLocal7, (void*)"<can't read from this address>", (void*)(87 - (long long)((char*)pLocal7 - (char*)aLocal8)));
            ((void (*)(void*, void*, void*))pArg1)(pArg2, (void*)"%s", aLocal8);
            if (nArg7)
            {
                break;
            }
            else
            {
                pArg3 = (Object_1437E8540*)(&pArg3->n10);
                continue;
            }
        }
        unsigned int nLocal10 = 0;
        for (; (unsigned long long)nLocal10 < 16; nLocal10 += 4)
        {
            pLocal7 = &((char*)pLocal7)[(unsigned int)SStrPrintf((char*)pLocal7, (unsigned long long)(&((Object_1437E8540_1*)(87 - (long long)((char*)pLocal7 - (char*)aLocal8)))->n00), "%02X %02X %02X %02X  ", (unsigned char)aLocal9[nLocal10 + 0], (unsigned char)aLocal9[nLocal10 + 1], (unsigned char)aLocal9[nLocal10 + 2], aLocal9[nLocal10 + 3])];
        }
        unsigned int nLocal11 = 0;
        for (; (unsigned long long)nLocal11 < 16; ++nLocal11)
        {
            ((unsigned char*)pLocal7)[nLocal11] = isprint(aLocal9[nLocal11]) ? aLocal9[nLocal11] : (unsigned char)46;
        }
        ((unsigned char*)pLocal7)[16] = 0;
        ((void (*)(void*, void*, void*))pArg1)(pArg2, (void*)"%s", aLocal8);
        pArg3 = (Object_1437E8540*)(&pArg3->n10);
    }
}
