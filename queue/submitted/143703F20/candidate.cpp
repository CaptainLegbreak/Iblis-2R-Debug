// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143703F20;
struct Object_143703F20
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001405E4700(void*, int);   // 0x00000001405E4700

// 0x0000000143703F20
bool OsPathHasInvalidChars(unsigned long long path)
{
    unsigned char nLocal1;
    char ch;
    while ((nLocal1 = ((Object_143703F20*)path)->n00, ++path, ch = (char)nLocal1, ch))
    {
        if (sub_00000001405E4700((void*)"*:><|&+^?\"", ch))
        {
            return true;
        }
    }
    return false;
}
