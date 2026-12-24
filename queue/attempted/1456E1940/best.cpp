struct sub_00000001409F2B40Strc
{
    void* p0;
    void* p8;
};

void* sub_00000001456E0A50(void* a, void* b);   // 0x00000001456E0A50

// 0x00000001456E1940
void* sub_00000001456E1940(sub_00000001409F2B40Strc* p, void* a)
{
    return sub_00000001456E0A50(a, p->p8);
}
