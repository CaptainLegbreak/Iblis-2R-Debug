// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14378F040;
struct Object_14378F040_1;
struct Object_14378F040
{
    char n00;                           // 0x00
};
struct Object_14378F040_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};


// 0x000000014378F040
void* sub_000000014378F040(void* path)
{
    unsigned long long p = (unsigned long long)path;
    Object_14378F040_1* sep = 0;
    while (((Object_14378F040*)p)->n00)
    {
        if (((Object_14378F040*)p)->n00 == 47 || ((Object_14378F040*)p)->n00 == 92)
        {
            sep = (Object_14378F040_1*)p;
        }
        ++p;
    }
    return sep ? &sep->n01 : path;
}
