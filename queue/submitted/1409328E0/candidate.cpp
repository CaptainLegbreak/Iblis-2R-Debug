// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409328E0;
struct Object_1409328E0
{
    char _unk0x00[0x42];
    unsigned char a42[1];
};

void* sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
// iblis: differs the caller takes 8 bytes
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0

// 0x00000001409328E0
void* sub_00000001409328E0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 > 0)
    {
        Object_1409328E0* pLocal1 = (Object_1409328E0*)sub_0000000140A82780(nArg1, nArg4);
        if (pLocal1 && (char)pLocal1->a42[0])
        {
            return bcStrNCopy(pArg2, 32, pLocal1->a42, (void*)(long long)nArg3);
        }
        return sub_0000000140362420(pArg2, (void*)(long long)nArg3, (void*)"object %d", nArg4);
    }
}
