// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143200BF0;
struct Object_143200BF0_1;
struct Object_143200BF0
{
    void* p00;                          // 0x00
};
struct Object_143200BF0_1
{
    void* p00;                          // 0x00
};

extern "C" int strcmp(const char*, const char*);

// 0x0000000143200BF0
bool sub_0000000143200BF0(Object_143200BF0* pArg1, Object_143200BF0_1* pArg2)
{
    if ((char)((unsigned char*)pArg1->p00)[0] == (char)((unsigned char*)pArg2->p00)[0] && !strcmp((const char*)pArg1->p00, (const char*)pArg2->p00))
    {
        return true;
    }
    return false;
}
