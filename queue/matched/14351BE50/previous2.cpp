// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351BE50;
struct Object_14351BE50
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};

extern "C" wchar_t* wcschr(const wchar_t*, wchar_t);

// 0x000000014351BE50
void* sub_000000014351BE50(void* path)
{
    Object_14351BE50* p = (Object_14351BE50*)path;
    if ((p->n00 >= 65 && p->n00 <= 90) || (p->n00 >= 97 && p->n00 <= 122))
    {
        if (((unsigned short*)p)[1] != 58)
        {
            return p;
        }
        p = (Object_14351BE50*)(&p->n04);
        if (p->n00 == 92 || p->n00 == 47)
        {
            p = (Object_14351BE50*)(&p->n02);
        }
        return p;
    }
    if (p->n00 == 47)
    {
        p = (Object_14351BE50*)(&p->n02);
        return p;
    }
    if (p->n00 == 92)
    {
        p = (Object_14351BE50*)(&p->n02);
        if (p->n00 != 92)
        {
            return p;
        }
        p = (Object_14351BE50*)wcschr((const wchar_t*)(&p->n02), 92);
        if (!p)
        {
            return path;
        }
        p = (Object_14351BE50*)wcschr((const wchar_t*)(&p->n02), 92);
        if (!p)
        {
            return path;
        }
        p = (Object_14351BE50*)(&p->n02);
        return p;
    }
    return path;
}
