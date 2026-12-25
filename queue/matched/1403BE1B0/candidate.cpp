// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403BE1B0;
struct Object_1403BE1B0
{
    unsigned char n00;                  // 0x00
};


// 0x00000001403BE1B0
void* sub_00000001403BE1B0(unsigned long long nArg1, void* pArg2, void* pArg3)
{
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        if (((bool (*)(unsigned char))pArg3)(((Object_1403BE1B0*)nArg1)->n00))
        {
            break;
        }
    }
    return (void*)nArg1;
}
