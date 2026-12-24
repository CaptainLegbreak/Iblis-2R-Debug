// Forwards its arguments to sub_0000000143B270E0, moving the first to the fifth place and adding a final 1.
int sub_0000000143B270E0(const void* p2, int n3, int n4, int n5, void* p1, int nFlag);   // 0x0000000143B270E0

// 0x0000000143B27240
int sub_0000000143B27240(void* p1, const void* p2, int n3, int n4, int n5)
{
    return sub_0000000143B270E0(p2, n3, n4, n5, p1, 1);
}
