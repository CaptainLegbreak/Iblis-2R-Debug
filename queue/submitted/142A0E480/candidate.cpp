// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A0E480;
struct Object_142A0E480
{
    unsigned char n00;                  // 0x00
};

extern "C" unsigned long long strlen(const char*);

// 0x0000000142A0E480
void sub_0000000142A0E480(void* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg1 + strlen((const char*)pArg1));
    while ((void*)nLocal1 > pArg1 && (char)((unsigned char*)((void*)nLocal1))[-1] == 32)
    {
        --nLocal1;
    }
    ((Object_142A0E480*)nLocal1)->n00 = 0;
}
