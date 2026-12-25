// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143703F20;
struct Object_143703F20
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001405E4700(void*, int);   // 0x00000001405E4700

// 0x0000000143703F20
bool sub_0000000143703F20(unsigned long long nArg1)
{
    unsigned char nLocal1;
    char nLocal2;
    while ((nLocal1 = ((Object_143703F20*)nArg1)->n00, ++nArg1, nLocal2 = (char)nLocal1, nLocal2))
    {
        if (sub_00000001405E4700((void*)"*:><|&+^?\"", nLocal2))
        {
            return true;
        }
    }
    return false;
}
