
struct Object_143527740;
struct Object_143527740
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143528250(void*, unsigned int, int);   // 0x0000000143528250

// 0x0000000143527740
void* sub_0000000143527740(Object_143527740* pArg1)
{
    sub_0000000143528250(pArg1, 1, 1);
        void* pLocal2 = sub_0000000140335550((void*)1, &((char*)pArg1->p08)[pArg1->n00++]);
    return pLocal2;
}
