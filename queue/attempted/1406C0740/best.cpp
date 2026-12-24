struct _iobuf;
extern "C" int __cdecl fclose(_iobuf* pFile);
extern _iobuf* g_0000000149E8A008;   // 0x0000000149E8A008

// 0x00000001406C0740
void sub_00000001406C0740()
{
    if (g_0000000149E8A008)
    {
        fclose(g_0000000149E8A008);
        g_0000000149E8A008 = 0;
    }
}
