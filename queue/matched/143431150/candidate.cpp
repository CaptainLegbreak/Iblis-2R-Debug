// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B50;
struct Object_143401B80;
struct Object_143434310;
struct Object_143434350;
struct Object_143434560;
struct Object_143434630;
struct Object_143431150;
struct Object_143431150
{
    unsigned short n00;                 // 0x00
};

void* sub_0000000143401B50(Object_143401B50*, unsigned short);   // 0x0000000143401B50
unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
bool sub_0000000143434310(Object_143434310*, unsigned short);   // 0x0000000143434310
bool sub_0000000143434350(Object_143434350*, unsigned short);   // 0x0000000143434350
bool sub_0000000143434560(Object_143434560*, unsigned short);   // 0x0000000143434560
int sub_0000000143434630(Object_143434630*, int, unsigned short);   // 0x0000000143434630

// 0x0000000143431150
bool sub_0000000143431150(void* pArg1, int nArg2, unsigned short nArg3)
{
    for (;;)
    {
        if ((char)sub_0000000143434310((Object_143434310*)pArg1, nArg3))
        {
            return true;
        }
        else
        {
            if ((char)sub_0000000143434560((Object_143434560*)pArg1, nArg3))
            {
                return false;
            }
            else
            {
                if ((char)sub_0000000143434350((Object_143434350*)pArg1, nArg3))
                {
                    nArg2 = sub_0000000143434630((Object_143434630*)pArg1, nArg2, nArg3);
                    nArg3 = sub_0000000143401B80((Object_143401B80*)pArg1, nArg2);
                }
                else
                {
                    Object_143431150* pLocal1 = (Object_143431150*)sub_0000000143401B50((Object_143401B50*)pArg1, nArg3);
                    unsigned short nLocal2 = pLocal1->n00;
                    if (!(nLocal2 & 31))
                    {
                        return false;
                    }
                    if (nLocal2 & 128 && *(unsigned short*)((char*)pLocal1 + -2) & 0xFF00)
                    {
                        return false;
                    }
                    int nLocal3 = 1;
                    unsigned int nLocal4 = ((unsigned short*)pLocal1)[nLocal3];
                    ++nLocal3;
                    unsigned int nLocal5 = nLocal4;
                    if ((nLocal5 & 0xFFFFFC00) == 0xD800)
                    {
                        unsigned int nLocal6 = (nLocal5 << 10) + ((unsigned short*)pLocal1)[nLocal3] - 0x35FDC00;
                        ++nLocal3;
                        nLocal5 = nLocal6;
                    }
                    return sub_0000000143434310((Object_143434310*)pArg1, sub_0000000143401B80((Object_143401B80*)pArg1, nLocal5));
                }
            }
        }
    }
}
