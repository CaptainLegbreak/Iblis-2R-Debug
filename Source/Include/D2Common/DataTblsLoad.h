#pragma once
// How a table comes from its file: DATATBLS_Load, declared in D2R/DataTables.h. Every table is an instance of its own in the program.
#include "D2R/DataTables.h"
#include "blz/algorithm.h"
#include "blz/function.h"

enum class E8 : unsigned char;               // the version of the game; the name stands for one nobody knows

// What a row is in the file. Two tables add members of their own behind it, and their rows are made from the file's one by one.
template <class Row> struct D2TxtFileRow { typedef Row Type; };
template <> struct D2TxtFileRow<D2SetsTxtRow> { typedef D2SetsTxtFileRow Type; };
template <> struct D2TxtFileRow<D2LvlSubTxtRow> { typedef D2LvlSubTxtFileRow Type; };
template <class A, class B> struct D2SameType { static const bool value = false; };
template <class A> struct D2SameType<A, A> { static const bool value = true; };

// Reads the file (.txt, or .bin if there is one) and asks fnRows for the room for so many rows.
void sub_0000000140933080(E8 nArg1, const char* szTable, const char* szBin, const char* szName, void* pColumns, unsigned long long nRowSize, blz::function<void*(unsigned long long)> fnRows);   // 0x0000000140933080

template <class Row>
blz::vector<Row> DATATBLS_LoadFrom(unsigned char gameVersion, const char* szTable, void* pColumns, const char* szBin, const char* szName)
{
    typedef typename D2TxtFileRow<Row>::Type FileRow;
    blz::vector<FileRow> tFile;
    sub_0000000140933080((E8)gameVersion, szTable, szBin, szName, pColumns, sizeof(FileRow), [&tFile](unsigned long long nRows)
    {
        tFile.resize(nRows);
        return tFile.data();
    });
    if constexpr (D2SameType<FileRow, Row>::value)
        return tFile;
    blz::vector<Row> tRows;
    tRows.reserve(tFile.size());
    blz::transform(blz::begin(tFile), blz::end(tFile), blz::back_inserter(tRows), [](const FileRow& tRow) { return Row(tRow); });
    return tRows;
}
template <class Row>
blz::vector<Row> DATATBLS_Load(unsigned char gameVersion, const char* szTable, void* pColumns)
{
    return DATATBLS_LoadFrom<Row>(gameVersion, szTable, pColumns, szTable, szTable);
}
