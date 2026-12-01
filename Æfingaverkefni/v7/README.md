### Æfingaverkefni 7 – Pantanir á Cyber Monday - [Lausn](./lausn/)

Vefverslun fær margar pantanir á Cyber Monday. Til að skipuleggja afgreiðsluna þarf hún að halda pöntununum í röð eftir afhendingartíma. Pöntunin sem á að afhenda fyrst á alltaf að vera fremst.

Skrifaðu forrit sem geymir pantanir í röðuðum keðjulista. Það á að vera hægt að setja pöntun í listann, taka fremstu pöntunina og birta listann.

Brjóttu klasana í .hpp og .cpp skrár.

## 1. Klasinn `Pontun`

Geymdu eftirfarandi gögn:

| Gagnasvið | Tegund | Lýsing |
|---|---|---|
| `numer` | `int` | Pöntunarnúmer |
| `vidskiptavinur` | `std::string` | Nafn viðskiptavinar |
| `afhendingartimi` | `int` | Mínútur frá miðnætti á afhendingardeginum |

Allar pantanir í verkefninu eiga að afhendast samdægurs. Til dæmis merkir `600` kl. 10:00 og `750` kl. 12:30.

Útfærðu:

- Sjálfgefinn smið sem frumstillir númer og tíma með `0` og viðskiptavinur með tómum streng.
- Smið sem tekur við öllum þremur gagnasviðunum, í röðinni númer, viðskiptavinur og afhendingartími.
    - Þú mátt gera ráð fyrir að gögn sem smiðurinn tekur við séu gild.
- Getters fyrir gagnasviðin.
- Alla sex samanburðarvirkjana.
- Fallið `to_string()`.


### Samanburðarvirkjar

```cpp
bool operator==(Pontun onnur);
bool operator!=(Pontun onnur);
bool operator<(Pontun onnur);
bool operator>(Pontun onnur);
bool operator<=(Pontun onnur);
bool operator>=(Pontun onnur);
```

Samanburðurinn á að byggjast á eftirfarandi reglum:

1. Fyrst er afhendingartíminn borinn saman. Fyrri afhendingartími kemur á undan.
2. Ef afhendingartíminn er sá sami er pöntunarnúmerið borið saman. Lægra númer kemur á undan.

Tvær pantanir teljast jafnar ef **bæði afhendingartími og pöntunarnúmer eru eins**. Nafn viðskiptavinar hefur ekki áhrif á samanburðinn.

Þú mátt útfæra suma virkjana með því að nýta aðra samanburðarvirkja klasans til að forðast endurtekningu.

### `to_string()`

```cpp
std::string to_string();
```

Fallið á að skila streng með upplýsingum um pöntunina, til dæmis:

```text
1002 - Jón - Afhending: 600
```

Fallið á ekki að prenta sjálft. Notaðu `std::to_string()` til að breyta heiltölum í strengi. Strengurinn fyrir eina pöntun á ekki að enda á línuskiptum.

## 2. Hnúturinn `Node`

Hver hnútur geymir eina pöntun og bendi á næsta hnút. Nota má eftirfarandi skilgreiningu, þú útfærir svo smiðinn:

```cpp
struct Node {
    Pontun gogn;
    Node* next;
};
```

## 3. Klasinn `PontunarListi`

Klasinn geymir bendinn `head` sem bendir á fyrsta hnút listans. Tómur listi hefur `head == nullptr`. 

Útfærðu smið, eyði og eftirfarandi föll:

```cpp
void setja_i_lista(Pontun pontun);
void setja_i_lista(int numer, std::string vidskiptavinur, int afhendingartimi);
bool taka_fremsta(Pontun& pontun);
std::string to_string();
```

Komdu í veg fyrir að hægt sé að afrita listann, hvorki með afritunarsmið né gildissetningarvirkjanum (`=`).

### `setja_i_lista()`

- Býr til nýjan hnút og setur hann á réttan stað í listanum.
- Listinn á alltaf að vera í hækkandi röð samkvæmt samanburðarvirkjunum í `Pontun`.
- Nota á samanburðarvirkjana til að bera saman pantanir.
- Ef ný pöntun er jöfn pöntunum sem fyrir eru fer hún á eftir þeim. Geyma má slík tvítekin stök í þessari æfingu.

### `taka_fremsta()`

- Afritar fremstu pöntunina í færibreytuna `pontun`.
- Fjarlægir og eyðir fremsta hnútnum.
- Uppfærir `head` þannig að hann bendi á næsta hnút, eða verði `nullptr` ef listinn tæmist.
- Skilar `true` ef pöntun var tekin.
- Skilar `false` ef listinn er tómur og lætur þá færibreytuna óbreytta.

Færibreytan er tilvísun (`Pontun&`) svo sá sem kallar á fallið fái pöntunina sem tekin var úr listanum.

### `to_string()`

- Gengur yfir listann frá fremsta hnúti til þess aftasta.
- Notar `to_string()` hjá hverri pöntun og safnar textanum í einn streng.
- Setur línuskil (enter) á milli pantana, en ekki í lok strengsins.
- Skilar strengnum `"Engar pantanir bíða afgreiðslu"` ef listinn er tómur.
- Prentar ekki sjálft og breytir ekki listanum.

### Smiður og eyðir

Smiðurinn frumstillir `head` með `nullptr`. Eyðirinn gengur yfir listann og losar alla hnúta sem eftir eru. Hann þarf einnig að ráða við tóman lista.

## 4. Úttaksvirkinn `<<`

Útfærðu `operator<<` fyrir báða klasana:

```cpp
std::ostream& operator<<(std::ostream& out, Pontun& pontun);
std::ostream& operator<<(std::ostream& out, PontunarListi& listi);
```

Hvort fall á að kalla á `to_string()` viðkomandi hlutar, skrifa niðurstöðuna í `out` og skila `out`. Ekki skrifa beint í `std::cout` inni í virkjunum.

Þannig á að vera hægt að skrifa:

```cpp
cout << pontun << endl;
cout << listi << endl;
```

Ekki þarf sérstök `prenta()` föll, útskrift fer í gegnum `to_string()` og `operator<<`.

## 5. Prófun í `main()`

Notaðu eftirfarandi sem grunn að prófun:

```cpp
PontunarListi listi;

listi.setja_i_lista(Pontun(1001, "Anna", 900));
listi.setja_i_lista(Pontun(1004, "Ari", 600));
listi.setja_i_lista(Pontun(1003, "Sara", 750));
listi.setja_i_lista(Pontun(1002, "Jón", 600));

cout << listi << endl;

Pontun naesta_pontun;

if (listi.taka_fremsta(naesta_pontun)) {
    cout << "Pöntun tekin til afgreiðslu:" << endl
         << naesta_pontun << endl;
}

cout << "Pantanir sem bíða:" << endl 
     << listi << endl;
```

Fyrri útskrift listans ætti að vera:

```text
1002 - Jón - Afhending: 600
1004 - Ari - Afhending: 600
1003 - Sara - Afhending: 750
1001 - Anna - Afhending: 900
```

Athugaðu að pöntun `1002` kemur á undan `1004`, þótt hún hafi verið sett seinna í listann. Afhendingartíminn er sá sami og þá ræður pöntunarnúmerið röðinni.

Þegar fremsta pöntunin er tekin á pöntun `1002` að skila sér í `naesta`. Pöntun `1004` verður þá fremst í listanum.

## Viðbót fyrir þá sem klára snemma 

- Láttu `Pontun::to_string()` birta afhendingartímann sem klukkustundir og mínútur, t.d. `12:30` í stað `750`. Geymdu tímann áfram sem heiltölu og notaðu hana við samanburð.
- Útfærðu afritunarsmið og gildissetningarvirkjann fyrir listann.
