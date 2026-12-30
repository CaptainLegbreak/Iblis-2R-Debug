#pragma once
// The chronicle's lists: the rows of the tables that it counts, filled in Chronicle.cpp when the tables are loaded.
#include "blz/vector.h"
#include "D2R/TableRows.h"

// A line of the set items' list: a set, or one of its items. It is a variant of the two pointers; its library isn't written yet.
struct ChronicleSetRow
{
    ChronicleSetRow(D2SetsTxt*& ptSet);             // 0x0000000140B314A0
    ChronicleSetRow(D2SetItemsTxt*& ptItem);        // 0x0000000140B312A0
    ChronicleSetRow(ChronicleSetRow&& tOther);      // 0x0000000140B345A0

    void* _unk0x00[2];
};

// What sub_000000014095EBC0 hands back: the rune words of a game version.
struct D2RunewordTablesStrc
{
    blz::vector<D2RunesTxt> runesTbl;       // 0x00
};

extern blz::vector<D2UniqueItemsTxt*> g_0000000149E92B10;               // 0x0000000149E92B10
extern blz::vector<ChronicleSetRow> g_0000000149E92B28;                 // 0x0000000149E92B28
extern blz::vector<D2RunesTxt*> g_0000000149E92B40;                     // 0x0000000149E92B40
extern blz::vector<D2RunewordUICategoriesTxt*> g_0000000149E92B58;      // 0x0000000149E92B58
extern blz::vector<D2ItemUICategoriesTxt*> g_0000000149E92B70;          // 0x0000000149E92B70
