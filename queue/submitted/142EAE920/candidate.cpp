// The code of 0x0000000142FFAC90 with other addresses and constants; the names are placeholders.
struct Object_142EAE920;
struct Object_142EAE920
{
    char _unk0x00[0xD0];
    unsigned char nD0;                     // 0xD0
};

bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142EAE920
void* sub_0000000142EAE920(Object_142EAE920* pArg1)
{
    while (sub_0000000141119F20(pArg1))
    {
        void* pLocal1 = sub_0000000141974FF0();
        sub_00000001419755C0(pLocal1, 0, 255, 1);
    }
    return &pArg1->nD0;
}
