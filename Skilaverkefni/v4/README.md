# FORR3CG - Skilaverkefni 4 (2,5%)

- **Skilafrestur** er til miðnættis þriðjudaginn 8. desember.
- **Sein skil**, ekki er hægt að bjóða upp á sein skil fyrir verkefnið, lausn verður birt í tímanum miðvikudaginn 9. desember.
- **Ekki er heimilt** að nota tilbúnar lausnir fyrir keðjulistann (t.d. std::list).
- **Skiptu klösunum upp** í cpp og hpp skrár.

## Ferðaskrifstofan Tskóla-ferðir

Ferðaskrifstofan Tskóla-ferðir hefur beðið þig um að skrifa bókunarkerfi fyrir sig. Ferðaskrifstofan býður upp á þrjár mismunandi ferðir; flugferðir, hjólaferðir og bátsferðir. Fyrir allar ferðir þarf að skrá númer (id), hámarskfjöldi í ferðinni og hversu margir eru bókaðir í ferðina. Fyrir flugferðir þarf að auki að skrá hvert er flogið, fyrir hjólaferðina hversu marga klukkutíma hún taki og fyrir bátsferðina hvort báturinn er yfirbyggður eða ekki.

Þegar ferð hefur verið stofnuð þarf svo að vera hægt að uppfæra fjölda bókaðra farþega í ferðunum. 

## Kröfur

Hafðu dýragarðinn úr tímum til hliðsjónar við útfærsluna. Uppbygging gagnaklasanna og keðjulistans á að vera sambærileg og var í dýragarðinum, með þeim breytingum sem eru tilgreindar hér.

### Gagnaklasar

- Gerðu klasa fyrir hverja gerð ferðar og svo einn yfirklasi sem heldur utan um gögn sem eru sameiginleg í hinum klösunum, sambærilegt og var í dýragarðinum með `Dyr`, `Hundur` og `Kottur`.
- Gerðu getters og setters þar sem þeirra er þörf fyrir aðgerðir verkefnisins.
- Bókaður fjöldi þarf alltaf að vera á bilinu frá 0 upp í hámarksfjölda ferðarinnar. Þetta gildir bæði við stofnun ferðar og við síðari breytingar. Ógild gögn má ekki skrá. Fall sem uppfærir bókaðan fjölda skilar `true` ef breyting tekst, en `false` ef fjöldinn er ógildur; þá haldast fyrri gögn óbreytt.
- Ferðaklasarnir þurfa að eiga `to_string()` fall sem skilar upplýsingum um ferðina sem `string`. Notaðu sýndarfall (`virtual`) í yfirklasanum og útfærðu það í undirklösunum. Í `main()` má prenta textann með `cout`; klasarnir prenta ekki sjálfir og ekki þarf að útfæra `operator<<`. Þetta er sambærilegt og var í dýragarðinum.
- Útfærðu samanburðarvirkja sambærilegt og var í dýragarðinum, en berðu aðeins saman hámarksfjölda ferða. Innbyrðis röð ferða með sama hámarksfjölda er frjáls.

### Listaklasi

- Útfærðu keðjulista fyrir ferðirnar. Listinn á að vera raðaður þannig að ferðin með hæsta hámarksfjöldann er fyrst í listanum. Innsetning á réttan stað er sambærileg og var í dýragarðinum, en röðunin er hér frá hæsta gildi til lægsta.
- Minnismeðhöndlun á að vera sambærileg og var í dýragarðinum: listinn á ferðirnar og eyðir hans losar bæði hnúta og ferðir sem eru enn í listanum. Yfirklasi ferða þarf að hafa sýndareyði (`virtual`).
- Útfærðu eftirfarandi föll í listaklasanum:
  - Fall sem skráir ferð í listann á réttan stað í röðinni. Hver ferð þarf að hafa einkvæmt `id` innan listans. Fallið skilar `true` ef skráning tekst, en `false` ef `id` er þegar til eða bókaður fjöldi er ógildur. Við misheppnaða skráningu helst listinn óbreyttur. Athugun á einkvæmu `id` á að vera sambærileg og var í dýragarðinum og fara fram áður en ferðin er búin til. Athugaðu einnig bókaðan fjölda áður en ferðin er búin til; smiðir mega gera ráð fyrir gildum viðföngum.
  - Fall sem skoðar ákveðna ferð eftir `id`. Fallið skilar textanum úr `to_string()` ferðarinnar ef hún finnst, en annars textanum `"Fann enga ferð með id: X"`, þar sem `X` er auðkennið sem leitað var að.
  - Fall sem eyðir ferð eftir `id`. Fallið fjarlægir hnútinn og skilar ferðinni í úttaksviðfangi af gerðinni `Ferd*&`, sambærilegt og var í dýragarðinum með `Dyr*&`. Kallandinn tekur við eignarhaldi ferðarinnar og sér um að eyða henni með `delete`. Fallið skilar `true` ef ferðin var fjarlægð, en `false` ef hún finnst ekki. Við misheppnaða eyðingu helst listinn óbreyttur.
  - Fall sem uppfærir bókaðan fjölda í ferð eftir `id`. Fallið tekur við nýjum heildarfjölda bókaðra og skilar `true` ef breyting tekst, en `false` ef ferðin finnst ekki eða nýi fjöldinn er utan bilsins frá 0 upp í hámarksfjölda ferðarinnar. Við misheppnaða breytingu haldast gögnin óbreytt. Leit og uppfærsla eru sambærilegar og voru í dýragarðinum við breytingu á aldri dýrs, með viðbótarathugun á gildum bókuðum fjölda.
  - `to_string()` fall sem skilar texta með öllum ferðum í röð, einni ferð í hverri línu, með því að nota `to_string()` ferðanna. Ef listinn er tómur skilar fallið textanum `"Engin ferð skráð!"`.

## Forrit

Skrifaðu lítið forrit sem sýnir helstu virkni. Hafðu þessi gögn harðkóðuð í forritið:

Ferð | Nr. | Fjöldi bókaðir | Heildarfjöldi | Hvert/Tími/Yfirbyggður
--- | --- | :-: | :-: | ---
Bátsferð | 201 | 2 | 10 | Nei
Bátsferð | 202 | 20 | 100 | Já
Bátsferð | 203 | 6 | 8 | Nei
Flugferð | 204 | 10 | 50 | Akureyri
Flugferð | 205 | 120 | 200 | Tenerife
Flugferð | 206 | 3 | 10 | Grímsey
Flugferð | 207 | 50 | 250 | Boston
Hjólaferð | 208 | 3 | 10 | 4
Hjólaferð | 209 | 0 | 20 | 10
Hjólaferð | 210 | 3 | 5 | 1

### Prófunargögn í svigum

```c++
Batsferd(201, 2, 10, false);
Batsferd(202, 20, 100, true);
Batsferd(203, 6, 8, false);
Flugferd(204, 10, 50, "Akureyri");
Flugferd(205, 120, 200, "Tenerife");
Flugferd(206, 3, 10, "Grímsey");
Flugferd(207, 50, 250, "Boston");
Hjolaferd(208, 3, 10, 4);
Hjolaferd(209, 0, 20, 10);
Hjolaferd(210, 3, 5, 1);
```
