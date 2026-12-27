// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void bcCloseFile(void**);   // 0x0000000143791430

// 0x0000000143794000
void CloseAll(void* in, void* out, void* err)
{
    if (in)
    {
        bcCloseFile((void**)in);
    }
    if (out)
    {
        bcCloseFile((void**)out);
    }
    if (err)
    {
        bcCloseFile((void**)err);
    }
}
