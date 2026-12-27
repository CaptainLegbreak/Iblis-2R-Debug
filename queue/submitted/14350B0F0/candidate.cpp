// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350B0F0;
struct Object_14350B0F0
{
    unsigned int n00;                   // 0x00
};


namespace Signature { int HasMagic(void* data, unsigned int size, unsigned int modulusSize, Object_14350B0F0* dataSize); }

// 0x000000014350B0F0
int Signature::HasMagic(void* data, unsigned int size, unsigned int modulusSize, Object_14350B0F0* dataSize)
{
    dataSize->n00 = (unsigned int)((unsigned long long)(size - modulusSize) - 4);
    if ((unsigned long long)size >= (unsigned long long)modulusSize + 4)
    {
        int value = *(int*)((char*)data + (unsigned long long)dataSize->n00);
        if (value == 0x5349474E)
        {
            return 1;
        }
    }
    return 0;
}
