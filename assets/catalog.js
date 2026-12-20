const query=document.querySelector('#find'),groups=Array.from(document.querySelectorAll('details')),counter=document.querySelector('#count');
function filterFiles(){
 const q=query.value.toLowerCase().trim().split(/\s+/).filter(Boolean);
 let n=0;
 for (let group of groups){
  let matching=0;
  for(let row of group.querySelectorAll('.entry')){
   let visible=q.every(t=>row.dataset.search.includes(t));
   row.hidden=!visible;
   if(visible)matching++;
  }
  group.hidden=!matching;group.open=q.length>0&&matching>0;n+=matching
 }
 counter.textContent=n+' file'+(n===1?'':'s')+(q.length?' matched':' available');
}
query.addEventListener('input',filterFiles);filterFiles();
