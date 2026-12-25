// The code of 0x0000000142EB5590 with other addresses and constants; the names are placeholders.
struct Object_143461810;
struct Object_143461810
{
    char _unk0x00[0x168];
    void* p168;                              // 0x168
};

int sub_000000014349BA90(void*);   // 0x000000014349BA90
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143461810
int sub_0000000143461810(Object_143461810* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->p168)
        nLocal1 = sub_000000014349BA90(pArg1->p168);
    return nLocal1;
}
