<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <title>hobbies</title>
  <link rel="stylesheet" href="style.css">
</head>
<body>
  <h1>priya</h1>
  <p>Email: your.email@example.com</p>
  <p>Phone: 987654312</p>
</body>
</html>

body {
  font-family: Arial;
  background-color: pink;
  padding: 20px;
}
h1 {
  color: #123;


}

git checkout -b Hobbies
echo "<h2>Hobbies</h2><ul><li>Reading</li><li>Coding</li></ul>" >> index.html
git add index.html
git commit -m "Added hobbies section"
git push -u origin Hobbies
