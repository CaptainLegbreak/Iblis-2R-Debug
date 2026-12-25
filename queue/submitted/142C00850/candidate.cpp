// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B3BB70;
struct Object_142B3BB70
{
    Object_142B3BB70(void*);   // 0x0000000142B3BB70
    Object_142B3BB70(const Object_142B3BB70&);
    void* _unk0x00[25];
};

bool sub_0000000142B3FDC0(void*, void*);   // 0x0000000142B3FDC0
void* sub_0000000142B40930(void*);   // 0x0000000142B40930
void sub_0000000142B41120(void*);   // 0x0000000142B41120
bool sub_0000000142BCC6C0(void*, Object_142B3BB70);   // 0x0000000142BCC6C0
// iblis: differs an object is passed by value

// 0x0000000142C00850
bool sub_0000000142C00850(void* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; sub_0000000142B3FDC0(pArg1, pArg2); sub_0000000142B41120(pArg1))
    {
        if (sub_0000000142BCC6C0(&nArg3, Object_142B3BB70(sub_0000000142B40930(pArg1))))
        {
            return true;
        }
    }
    return false;
}
