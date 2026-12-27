// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143526BE0;
struct Object_143527160;
struct Object_143524EE0;
struct Object_143524EE0
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143526BE0(Object_143526BE0*, int);   // 0x0000000143526BE0
int sub_0000000143527160(Object_143527160*);   // 0x0000000143527160
// iblis: differs the caller takes 4 bytes
void* sub_0000000143527740(void*);   // 0x0000000143527740
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143524EE0
void sub_0000000143524EE0(void* output, void* pArg2)
{
    unsigned int loop = 0;
    for (; (unsigned long long)loop < (unsigned long long)(unsigned int)sub_0000000143527160((Object_143527160*)pArg2) << 2; ++loop)
    {
        int word = (int)((unsigned long long)loop / 4);
        int byte = (int)((unsigned long long)loop % 4);
        int val = (unsigned int)sub_0000000143526BE0((Object_143526BE0*)pArg2, word) >> (byte << 3);
        if (val || (unsigned int)(word + 1) < (unsigned int)sub_0000000143527160((Object_143527160*)pArg2))
        {
            ((Object_143524EE0*)sub_0000000143527740(output))->n00 = (unsigned char)((int)(val & 255));
        }
    }
}
